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
			  if (num < 0) {
                *p++ = '-';
                num = -num;
             }
             char num_str[128];
             char *str = num_str;
             do{
                *str++ = num%10 + '0';
                num = num/10;

             }while(num>0);//必须用 do-while，以确保 num=0 也能输出 '0'
              
             while(str>num_str){
                *p++ = *--str;
             }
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
