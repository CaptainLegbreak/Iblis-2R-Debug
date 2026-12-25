// iblis: lang:c
// lib/mprintf.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <ws2tcpip.h>
#include <sys/types.h>
#include <time.h>
#include <tchar.h>
#include <assert.h>
#include <io.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <malloc.h>
#include <fcntl.h>
#include <stdbool.h>

typedef struct _iobuf {
  void *_Placeholder;
} FILE;
extern const char lower_digits[];   // 0x0000000148248130
extern const char upper_digits[];   // 0x0000000148248158
typedef enum {
  FORMAT_UNKNOWN = 0,
  FORMAT_STRING,
  FORMAT_PTR,
  FORMAT_INT,
  FORMAT_INTPTR,
  FORMAT_LONG,
  FORMAT_LONGLONG,
  FORMAT_DOUBLE,
  FORMAT_LONGDOUBLE,
  FORMAT_WIDTH
} FormatType;
enum {
  FLAGS_NEW = 0,
  FLAGS_SPACE = 1<<0,
  FLAGS_SHOWSIGN = 1<<1,
  FLAGS_LEFT = 1<<2,
  FLAGS_ALT = 1<<3,
  FLAGS_SHORT = 1<<4,
  FLAGS_LONG = 1<<5,
  FLAGS_LONGLONG = 1<<6,
  FLAGS_LONGDOUBLE = 1<<7,
  FLAGS_PAD_NIL = 1<<8,
  FLAGS_UNSIGNED = 1<<9,
  FLAGS_OCTAL = 1<<10,
  FLAGS_HEX = 1<<11,
  FLAGS_UPPER = 1<<12,
  FLAGS_WIDTH = 1<<13,
  FLAGS_WIDTHPARAM = 1<<14,
  FLAGS_PREC = 1<<15,
  FLAGS_PRECPARAM = 1<<16,
  FLAGS_CHAR = 1<<17,
  FLAGS_FLOATE = 1<<18,
  FLAGS_FLOATG = 1<<19
};
struct va_stack {
  FormatType type;
  int flags;
  long width;
  long precision;
  union {
    char *str;
    void *ptr;
    union {
      long long as_signed;
      unsigned long long as_unsigned;
    } num;
    double dnum;
  } data;
};
long dprintf_DollarString(char *input, char **end);   // 0x000000014369CA40
// iblis: differs this is the library's own prototype
int dprintf_Pass1(const char *format, struct va_stack *vto, char **endpos, va_list arglist);   // 0x000000014369CC40
int curl_msnprintf(char *buffer, size_t maxlength, const char *format, ...);   // 0x000000014369C770
int __cdecl sprintf(char* const, char const* const, ...);   // 0x0000000140367BA0
// iblis: differs this is the library's own prototype

// 0x000000014369DA40
int dprintf_formatf( void *data, int (*stream)(int, FILE *), const char *format, va_list ap_save) {
  const char *digits = lower_digits;
  char *f;
  int done = 0;
  long param;
  long param_num = 0;
  struct va_stack vto[128];
  char *endpos[128];
  char **end;
  char work[326];
  struct va_stack *p;
  char *workend = &work[sizeof(work) - 2];
  if(dprintf_Pass1(format, vto, endpos, ap_save))
    return -1;
  end = &endpos[0];
  f = (char *)format;
  while(*f != '\0') {
    int is_alt;
    long width;
    long prec;
    int is_neg;
    unsigned long base;
    unsigned long long num;
    long long signed_num;
    char *w;
    if(*f != '%') {
      do {
        do { if(stream((unsigned char)(*f), (FILE *)data) != -1) done++; else return done; } while(0);
      } while(*++f && ('%' != *f));
      continue;
    }
    ++f;
    if(*f == '%') {
      ++f;
      do { if(stream((unsigned char)('%'), (FILE *)data) != -1) done++; else return done; } while(0);
      continue;
    }
    param = dprintf_DollarString(f, &f);
    if(!param)
      param = param_num;
    else
      --param;
    param_num++;
    p = &vto[param];
    if(p->flags & FLAGS_WIDTHPARAM) {
      width = (long)vto[p->width].data.num.as_signed;
      param_num++;
      if(width < 0) {
        width = -width;
        p->flags |= FLAGS_LEFT;
        p->flags &= ~FLAGS_PAD_NIL;
      }
    }
    else
      width = p->width;
    if(p->flags & FLAGS_PRECPARAM) {
      prec = (long)vto[p->precision].data.num.as_signed;
      param_num++;
      if(prec < 0)
        prec = -1;
    }
    else if(p->flags & FLAGS_PREC)
      prec = p->precision;
    else
      prec = -1;
    is_alt = (p->flags & FLAGS_ALT) ? 1 : 0;
    switch(p->type) {
    case FORMAT_INT:
      num = p->data.num.as_unsigned;
      if(p->flags & FLAGS_CHAR) {
        if(!(p->flags & FLAGS_LEFT))
          while(--width > 0)
            do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
        do { if(stream((unsigned char)((char) num), (FILE *)data) != -1) done++; else return done; } while(0);
        if(p->flags & FLAGS_LEFT)
          while(--width > 0)
            do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
        break;
      }
      if(p->flags & FLAGS_OCTAL) {
        base = 8;
        goto unsigned_number;
      }
      else if(p->flags & FLAGS_HEX) {
        digits = (p->flags & FLAGS_UPPER)? upper_digits : lower_digits;
        base = 16;
        goto unsigned_number;
      }
      else if(p->flags & FLAGS_UNSIGNED) {
        base = 10;
        goto unsigned_number;
      }
      base = 10;
      is_neg = (p->data.num.as_signed < (long long)0) ? 1 : 0;
      if(is_neg) {
        signed_num = p->data.num.as_signed + (long long)1;
        signed_num = -signed_num;
        num = (unsigned long long)signed_num;
        num += (unsigned long long)1;
      }
      goto number;
      unsigned_number:
      is_neg = 0;
      number:
      if(prec == -1)
        prec = 1;
      w = workend;
      while(num > 0) {
        *w-- = digits[num % base];
        num /= base;
      }
      width -= (long)(workend - w);
      prec -= (long)(workend - w);
      if(is_alt && base == 8 && prec <= 0) {
        *w-- = '0';
        --width;
      }
      if(prec > 0) {
        width -= prec;
        while(prec-- > 0 && w >= work)
          *w-- = '0';
      }
      if(is_alt && base == 16)
        width -= 2;
      if(is_neg || (p->flags & FLAGS_SHOWSIGN) || (p->flags & FLAGS_SPACE))
        --width;
      if(!(p->flags & FLAGS_LEFT) && !(p->flags & FLAGS_PAD_NIL))
        while(width-- > 0)
          do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
      if(is_neg)
        do { if(stream((unsigned char)('-'), (FILE *)data) != -1) done++; else return done; } while(0);
      else if(p->flags & FLAGS_SHOWSIGN)
        do { if(stream((unsigned char)('+'), (FILE *)data) != -1) done++; else return done; } while(0);
      else if(p->flags & FLAGS_SPACE)
        do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
      if(is_alt && base == 16) {
        do { if(stream((unsigned char)('0'), (FILE *)data) != -1) done++; else return done; } while(0);
        if(p->flags & FLAGS_UPPER)
          do { if(stream((unsigned char)('X'), (FILE *)data) != -1) done++; else return done; } while(0);
        else
          do { if(stream((unsigned char)('x'), (FILE *)data) != -1) done++; else return done; } while(0);
      }
      if(!(p->flags & FLAGS_LEFT) && (p->flags & FLAGS_PAD_NIL))
        while(width-- > 0)
          do { if(stream((unsigned char)('0'), (FILE *)data) != -1) done++; else return done; } while(0);
      while(++w <= workend) {
        do { if(stream((unsigned char)(*w), (FILE *)data) != -1) done++; else return done; } while(0);
      }
      if(p->flags & FLAGS_LEFT)
        while(width-- > 0)
          do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
      break;
    case FORMAT_STRING:
      {
        static const char null[] = "(nil)";
        const char *str;
        size_t len;
        str = (char *) p->data.str;
        if(str == ((void *)0)) {
          if(prec == -1 || prec >= (long) sizeof(null) - 1) {
            str = null;
            len = sizeof(null) - 1;
            p->flags &= (~FLAGS_ALT);
          }
          else {
            str = "";
            len = 0;
          }
        }
        else if(prec != -1)
          len = (size_t)prec;
        else
          len = strlen(str);
        width -= (len > 2147483647L) ? 2147483647L : (long)len;
        if(p->flags & FLAGS_ALT)
          do { if(stream((unsigned char)('"'), (FILE *)data) != -1) done++; else return done; } while(0);
        if(!(p->flags&FLAGS_LEFT))
          while(width-- > 0)
            do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
        for(; len && *str; len--)
          do { if(stream((unsigned char)(*str++), (FILE *)data) != -1) done++; else return done; } while(0);
        if(p->flags&FLAGS_LEFT)
          while(width-- > 0)
            do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
        if(p->flags & FLAGS_ALT)
          do { if(stream((unsigned char)('"'), (FILE *)data) != -1) done++; else return done; } while(0);
      }
      break;
    case FORMAT_PTR:
      {
        void *ptr;
        ptr = (void *) p->data.ptr;
        if(ptr != ((void *)0)) {
          base = 16;
          digits = (p->flags & FLAGS_UPPER)? upper_digits : lower_digits;
          is_alt = 1;
          num = (size_t) ptr;
          is_neg = 0;
          goto number;
        }
        else {
          static const char strnil[] = "(nil)";
          const char *point;
          width -= (long)(sizeof(strnil) - 1);
          if(p->flags & FLAGS_LEFT)
            while(width-- > 0)
              do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
          for(point = strnil; *point != '\0'; ++point)
            do { if(stream((unsigned char)(*point), (FILE *)data) != -1) done++; else return done; } while(0);
          if(!(p->flags & FLAGS_LEFT))
            while(width-- > 0)
              do { if(stream((unsigned char)(' '), (FILE *)data) != -1) done++; else return done; } while(0);
        }
      }
      break;
    case FORMAT_DOUBLE:
      {
        char formatbuf[32]="%";
        char *fptr = &formatbuf[1];
        size_t left = sizeof(formatbuf)-strlen(formatbuf);
        int len;
        width = -1;
        if(p->flags & FLAGS_WIDTH)
          width = p->width;
        else if(p->flags & FLAGS_WIDTHPARAM)
          width = (long)vto[p->width].data.num.as_signed;
        prec = -1;
        if(p->flags & FLAGS_PREC)
          prec = p->precision;
        else if(p->flags & FLAGS_PRECPARAM)
          prec = (long)vto[p->precision].data.num.as_signed;
        if(p->flags & FLAGS_LEFT)
          *fptr++ = '-';
        if(p->flags & FLAGS_SHOWSIGN)
          *fptr++ = '+';
        if(p->flags & FLAGS_SPACE)
          *fptr++ = ' ';
        if(p->flags & FLAGS_ALT)
          *fptr++ = '#';
        *fptr = 0;
        if(width >= 0) {
          if(width >= (long)sizeof(work))
            width = sizeof(work)-1;
          len = curl_msnprintf(fptr, left, "%ld", width);
          fptr += len;
          left -= len;
        }
        if(prec >= 0) {
          size_t maxprec = sizeof(work) - 2;
          double val = p->data.dnum;
          if(width > 0 && prec <= width)
            maxprec -= width;
          while(val >= 10.0) {
            val /= 10;
            maxprec--;
          }
          if(prec > (long)maxprec)
            prec = (long)maxprec-1;
          if(prec < 0)
            prec = 0;
          len = curl_msnprintf(fptr, left, ".%ld", prec);
          fptr += len;
        }
        if(p->flags & FLAGS_LONG)
          *fptr++ = 'l';
        if(p->flags & FLAGS_FLOATE)
          *fptr++ = (char)((p->flags & FLAGS_UPPER) ? 'E':'e');
        else if(p->flags & FLAGS_FLOATG)
          *fptr++ = (char)((p->flags & FLAGS_UPPER) ? 'G' : 'g');
        else
          *fptr++ = 'f';
        *fptr = 0;
        (sprintf)(work, formatbuf, p->data.dnum);
        do { } while(0);
        for(fptr = work; *fptr; fptr++)
          do { if(stream((unsigned char)(*fptr), (FILE *)data) != -1) done++; else return done; } while(0);
      }
      break;
    case FORMAT_INTPTR:
      if(p->flags & FLAGS_LONGLONG)
        *(long long *) p->data.ptr = (long long)done;
      else
        if(p->flags & FLAGS_LONG)
          *(long *) p->data.ptr = (long)done;
      else if(!(p->flags & FLAGS_SHORT))
        *(int *) p->data.ptr = (int)done;
      else
        *(short *) p->data.ptr = (short)done;
      break;
    default:
      break;
    }
    f = *end++;
  }
  return done;
}
