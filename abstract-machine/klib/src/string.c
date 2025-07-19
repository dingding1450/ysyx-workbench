#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
    uint32_t count = 0;
    uint32_t i = 0;
    while (s[i] != '\0'){
         count++;
         i++;
    }
    return count;
  //panic("Not implemented");
}

char *strcpy(char *dst, const char *src) {
       char *p = dst;
       while(*src != '\0'){
         *dst = *src;
         dst++;
         src++;
       }
       *dst = '\0';
       return p;
  //panic("Not implemented");
}

char *strncpy(char *dst, const char *src, size_t n) {
      char *p = dst;  
      int i = 0;
      for(i = 0;i < n;i++){
        p[i] = src[i];
      }
      return p;
  //panic("Not implemented");
}

char *strcat(char *dst, const char *src) {
      //  if(*dst != '\0'){
      //      dst++;
      //  }else{
      //      *dst = *src;
      //      dst++;
      //      src++;
      //   }
      //   return dst;
      char *p = dst;
    while(*dst != '\0'){
         dst++;
    }
    while(*src != '\0'){
        *dst = *src;
        dst++;
        src++;
    }
      *dst = '\0';
    return p;
  //panic("Not implemented");
}

int strcmp(const char *s1, const char *s2) {
        while( *s1 != '\0' && *s2 != '\0'){
            if(*s1 != *s2){
               return *s1 - *s2;
            }
            s1++;
            s2++;
        }
        // if(*s1 == '\0' && *s2 == '\0') return 0;
        return *s1 - *s2;
  //panic("Not implemented");
}
// int strcmp(const char *s1, const char *s2) {
//     size_t i = 0;
//         while(s1[i]!='\0' && s2[i]!='\0'){
//             if(s1[i] != s2[i]) return (unsigned char)s1[i] - (unsigned char)s2[i];
//             i++;
//         }
//         //如果长度不同，且前面相同
//     return (unsigned char)s1[i]-(unsigned char)s2[i];
// }



int strncmp(const char *s1, const char *s2, size_t n) {
       int i = 0;
       while(i < n ){
        if(s1[i] != s2[i]){
           if(s1[i] > s2[i]){
              return 1;
           }else return -1;
        }
        i++;
       }
       return 0;
  //panic("Not implemented");
}

void *memset(void *s, int c, size_t n) {
       char *p = s;
       for(int i = 0;i<n;i++){
          p[i] = c;
       }
       return p;
  //panic("Not implemented");
}

void *memmove(void *dst, const void *src, size_t n) {
       
   panic("Not implemented");
}

void *memcpy(void *out, const void *in, size_t n) {
  panic("Not implemented");
}

int memcmp(const void *s1, const void *s2, size_t n) {
      int i = 0;
    const unsigned char *p = s1;//这里竟让需要无符号的比较
    const unsigned  char *q = s2;
      while(i < n ){
        if(p[i] != q[i]){
           if(p[i] > q[i]){
              return 1;
           }else return -1;
        }
        i++;
       }
    return 0;

  //panic("Not implemented");
}

#endif
