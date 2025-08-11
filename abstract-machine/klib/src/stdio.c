#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {
	  char buf[1024];
      va_list ap;
      va_start(ap, fmt);
      int len = vsprintf(buf, fmt, ap);
      va_end(ap);

      for (int i = 0; i < len; i++) {
         putch(buf[i]);
      }
      return len;
  //panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
	char *p = out;
     for(; *fmt != '\0';fmt++){
         if(*fmt != '%'){
            *p++ = *fmt;//前进一个
            continue;
         }
		 if (*++fmt == '\0') break;
		 int zero_pad = 0;
		 int width = 0;
		 if(*fmt == '0'){
			zero_pad = 1;
			fmt++;
		 }
		while (*fmt >= '0' && *fmt <= '9') {
            width = width * 10 + (*fmt - '0');
            fmt++;
          }
           //fmt++;
           switch (*fmt) {
           case 's':{
              char* s = va_arg(ap,char*);
              while(*s){
                *p++ = *s++;
              }
			}  
             break;
          case 'd':{
             int num = va_arg(ap,int);
			 int neg = 0;
			  if (num < 0) {
                *p++ = '-';
                num = -num;
				neg = 1;
             }
             char num_str[128];
             char *str = num_str;
             do{
                *str++ = num%10 + '0';
                num = num/10;

             }while(num>0);//必须用 do-while，以确保 num=0 也能输出 '0'
             int digits = (int)(str - num_str);//计算一下目前已经存在几位数字了
			 int pad = width - digits - neg;        // 已打印 '-'，扣掉（还应该补齐的格数）
                 if (pad > 0) {
                char padc = zero_pad ? '0' : ' ';   //若是“0‘则是补数字0，如不是则补空格对齐
                while (pad--) *p++ = padc;           // 左侧填充
            }

             while(str>num_str){//倒序排列
                *p++ = *--str;
             }
             break;
		  }
		  case 'c': {
          char ch = (char)va_arg(ap, int); // 注意: va_arg 取 char 要用 int
               *p++ = ch;
               break;
             }
            default:
			  *p++ = '%';
			  *p++ = *fmt;
               break;
           }
         }
      
     
     *p = '\0';
	  return p - out;
  
}

int sprintf(char *out, const char *fmt, ...) {
	static int once; if (!once) { once = 1; putch('!'); }
	  va_list ap;
      va_start(ap, fmt);
      int len = vsprintf(out, fmt, ap);
      va_end(ap);
      return len; 
//       va_list ap;
//       va_start(ap, fmt);
//       char *p = out;
//      for(; *fmt != '\0';fmt++){
//          if(*fmt != '%'){
//             *out++ = *fmt;//前进一个
//             continue;
//          }else{
//            fmt++;
//            switch (*fmt) {
//            case 's':
//               char* s = va_arg(ap,char*);
//               while(*s){
//                 *out++ = *s++;
//               }
               
//              break;
//           case 'd':
//              int num = va_arg(ap,int);
//              char num_str[128];
//              char *str = num_str;
//              do{
//                 *str++ = num%10 + '0';
//                 num = num/10;

//              }while(num>0);
              
//              while(str>num_str){
//                 *out++ = *--str;
//              }
//              break;
//             default:
//                 break;
//            }
//          }
//       // return (out-p);
//      }
//      *out = '\0';
//      va_end(ap);
//   return out - p;
//   //panic("Not implemented");
     
   
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
