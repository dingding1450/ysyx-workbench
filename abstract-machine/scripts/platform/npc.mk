AM_SRCS := riscv/npc/start.S \
           riscv/npc/trm.c \
           riscv/npc/ioe.c \
           riscv/npc/timer.c \
           riscv/npc/input.c \
           riscv/npc/cte.c \
           riscv/npc/trap.S \
           platform/dummy/vme.c \
           platform/dummy/mpe.c

CFLAGS    += -fdata-sections -ffunction-sections
LDSCRIPTS += $(AM_HOME)/scripts/linker.ld
LDFLAGS   += --defsym=_pmem_start=0x80000000 --defsym=_entry_offset=0x0
LDFLAGS   += --gc-sections -e _start

MAINARGS_MAX_LEN = 64
MAINARGS_PLACEHOLDER = The insert-arg rule in Makefile will insert mainargs here.
CFLAGS += -DMAINARGS_MAX_LEN=$(MAINARGS_MAX_LEN) -DMAINARGS_PLACEHOLDER=\""$(MAINARGS_PLACEHOLDER)"\"

# 定义一个目标 insert-arg (插入参数)
# 这个目标用于在生成的二进制文件中插入命令行参数
insert-arg: image
	@python $(AM_HOME)/tools/insert-arg.py $(IMAGE).bin $(MAINARGS_MAX_LEN) "$(MAINARGS_PLACEHOLDER)" "$(mainargs)"

# 定义一个目标 image (镜像)
# 这个目标依赖于 image-dep (可能在其他地方定义)
image: image-dep
	@$(OBJDUMP) -d $(IMAGE).elf > $(IMAGE).txt
	@echo + OBJCOPY "->" $(IMAGE_REL).bin
	@$(OBJCOPY) -S --set-section-flags .bss=alloc,contents -O binary $(IMAGE).elf $(IMAGE).bin

# 定义一个目标 run (运行)
# 这个目标目前只是一个占位符，需要添加实际运行模拟器的命令
NPC_HOME ?=   
run: insert-arg
	$(MAKE) -C $(NPC_HOME) ISA=$(ISA) run IMG=$(abspath $(IMAGE)).bin ELF=$(abspath $(IMAGE)).elf $(ARGS)



#echo "TODO: add command here to run simulation"
#@echo "[npc.mk] Running NPC with IMG=$(IMAGE).bin"
#@$(NPC_HOME)/build/top $(abspath $(IMAGE).bin) $(ARGS)
# 声明 insert-arg 为目标伪目标
# 表示这个目标不生成实际的文件，只是一个操作
.PHONY: insert-arg
