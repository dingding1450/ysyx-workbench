# 终端/画面高度（行数）
VIDEO_ROW = 25
# 终端/画面宽度（列数）
VIDEO_COL = 80
# 音频采样率 (Hz)
AUDIO_FREQ = 44100
# 音频声道数：1=单声道, 2=立体声
AUDIO_CHANNEL = 1

# 原始视频文件（输入）
VIDEO_SRC = bad-apple.mp4
# 生成的“原始帧流”输出文件（每帧按单色像素打包）
VIDEO = build/video.frame
# 生成的原始 PCM 音频数据（16-bit little-endian）
AUDIO = build/audio.pcm

# 可执行/工程名（交给 AM 的总 Makefile 使用）
NAME = bad-apple
# 源文件列表：C 文件 + 汇编（大写 .S 会先走 C 预处理器）
SRCS = bad-apple.c resources.S
# 引入 AM 提供的通用规则（编译/链接/运行等统一在这里）
include $(AM_HOME)/Makefile

# 给 C 编译器追加宏定义，把上面的视频/音频参数以 -D 的方式传给 C 代码
CFLAGS  += -DVIDEO_ROW=$(VIDEO_ROW) -DVIDEO_COL=$(VIDEO_COL) \
           -DAUDIO_FREQ=$(AUDIO_FREQ) -DAUDIO_CHANNEL=$(AUDIO_CHANNEL)

# 给汇编器（准确说是“预处理后的汇编”）追加宏定义：
# 这里用 abspath 取绝对路径，并手动加上转义引号 \"...\"，
# 方便在 resources.S 里直接 .incbin VIDEO_FILE 这样的宏，不用再手打引号。
ASFLAGS += -DVIDEO_FILE=\"$(abspath $(VIDEO))\" -DAUDIO_FILE=\"$(abspath $(AUDIO))\"

# 生成视频帧流：
# -i $(VIDEO_SRC)         输入 mp4
# -f image2pipe           使用 image2pipe 复用器（面向流/管道），按帧顺序输出
# -s $(VIDEO_COL)x$(VIDEO_ROW)  目标分辨率（列×行）
# -vcodec rawvideo        导出原始视频帧（不压缩）
# -pix_fmt monow          单色 1bpp（黑白像素，位打包）
# $@                      自动变量：当前目标，即 build/video.frame
$(VIDEO):
	ffmpeg -i $(VIDEO_SRC) -f image2pipe -s $(VIDEO_COL)x$(VIDEO_ROW) -vcodec rawvideo -pix_fmt monow $@

# 生成音频原始 PCM：
# -i $(VIDEO_SRC)         输入 mp4
# -vn                     不要视频轨（只取音频）
# -acodec pcm_s16le       16-bit signed PCM, little-endian
# -f s16le                容器格式“裸 PCM”（无封装）
# -ac $(AUDIO_CHANNEL)    声道数
# -ar $(AUDIO_FREQ)       采样率
# $@                      当前目标：build/audio.pcm
$(AUDIO):
	ffmpeg -i $(VIDEO_SRC) -vn -acodec pcm_s16le -f s16le -ac $(AUDIO_CHANNEL) -ar $(AUDIO_FREQ) $@

# 依赖声明：在编译 resources.S 之前，必须先把 $(VIDEO) 和 $(AUDIO) 生成好。
# 这里没有配 recipe（命令），只是告诉 make “resources.S 依赖这两个文件”，
# 于是当 make 想生成 resources.o 时，会先确保 video.frame/audio.pcm 都已到位且最新。
resources.S: $(VIDEO) $(AUDIO)
