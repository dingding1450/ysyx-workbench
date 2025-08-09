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
      for(;i < n && src[i] != '\0';i++){
        dst[i] = src[i];
      }
      for(;i<n;i++){
		dst[i] = '\0';
	  }
      return p;
  //panic("Not implemented");
}

char *strcat(char *dst, const char *src) {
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
               return (int)(*(const unsigned char *)s1) - (int)(*(const unsigned char *)s2);
            }
            s1++;
            s2++;
        }
        // if(*s1 == '\0' && *s2 == '\0') return 0;
        return (int)(*(const unsigned char *)s1) - (int)(*(const unsigned char *)s2);
  //panic("Not implemented");
}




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
	    unsigned char *d = (unsigned char *)dst;
        const unsigned char *s = (const unsigned char *)src;

         if (d == s || n == 0) return dst;

          if (d < s) {
             // 无重叠或 dst 在 src 之前：正向拷贝
           for (size_t i = 0; i < n; i++) d[i] = s[i];
            } else {
            // 可能重叠且 dst 覆盖 src：反向拷贝
            for (size_t i = n; i > 0; i--) d[i - 1] = s[i - 1];
        }
           return dst;
      }


void *memcpy(void *out, const void *in, size_t n) {
	    unsigned char *d = (unsigned char *)out;
        const unsigned char *s = (const unsigned char *)in;
		for(int i = 0;i<n;i++){
            d[i] = s[i];
		}
		return out;
  //panic("Not implemented");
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
