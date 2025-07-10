#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {
  panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  panic("Not implemented");
}

int sprintf(char *out, const char *fmt, ...) {
      va_list ap;
      va_start(ap, fmt);
      char *p = out;
     for(; *fmt != '\0';fmt++){//??不是？为什么这样跑通了？我要好好了解下
         if(*fmt != '%'){
            *out++ = *fmt;//前进一个
            continue;
         }else{
           fmt++;
           switch (*fmt) {
           case 's':
              char* s = va_arg(ap,char*);
              while(*s){
                *out++ = *s++;//这里是一个问题，自己写的时候总是忘记移动指针的位置
              }
               
             break;
          case 'd':
             int num = va_arg(ap,int);
             char num_str[128];
             char *str = num_str;
             do{
                *str++ = num%10 + '0';
                num = num/10;

             }while(num>0);
              
             while(str>num_str){
                *out++ = *--str;
             }
             break;
            default:
                break;
           }
         }
      // return (out-p);
     }
     *out = '\0';
     va_end(ap);
  return out - p;
  //panic("Not implemented");
 
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
