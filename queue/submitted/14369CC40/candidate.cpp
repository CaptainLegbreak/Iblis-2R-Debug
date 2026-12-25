// iblis: lang:c
// lib/mprintf.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <assert.h>
#include <stdlib.h>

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
_Bool dprintf_IsQualifierNoDollar(const char *fmt);   // 0x000000014369CAF0
// iblis: differs this is the library's own prototype
int strncmp(char const*, char const*, size_t);   // 0x0000000143ADE350
long strtol(char const*, char**, int);   // 0x0000000143AAF760
// iblis: differs this is the library's own prototype

// 0x000000014369CC40
int dprintf_Pass1(const char *format, struct va_stack *vto, char **endpos, va_list arglist) {
  char *fmt = (char *)format;
  int param_num = 0;
  long this_param;
  long width;
  long precision;
  int flags;
  long max_param = 0;
  long i;
  while(*fmt) {
    if(*fmt++ == '%') {
      if(*fmt == '%') {
        fmt++;
        continue;
      }
      flags = FLAGS_NEW;
      param_num++;
      this_param = dprintf_DollarString(fmt, &fmt);
      if(0 == this_param)
        this_param = param_num;
      if(this_param > max_param)
        max_param = this_param;
      width = 0;
      precision = 0;
      while(dprintf_IsQualifierNoDollar(fmt)) {
        if(!strncmp(fmt, "I32", 3)) {
          flags |= FLAGS_LONG;
          fmt += 3;
        }
        else if(!strncmp(fmt, "I64", 3)) {
          flags |= FLAGS_LONGLONG;
          fmt += 3;
        }
        else
        switch(*fmt++) {
        case ' ':
          flags |= FLAGS_SPACE;
          break;
        case '+':
          flags |= FLAGS_SHOWSIGN;
          break;
        case '-':
          flags |= FLAGS_LEFT;
          flags &= ~FLAGS_PAD_NIL;
          break;
        case '#':
          flags |= FLAGS_ALT;
          break;
        case '.':
          if('*' == *fmt) {
            flags |= FLAGS_PRECPARAM;
            fmt++;
            param_num++;
            i = dprintf_DollarString(fmt, &fmt);
            if(i)
              precision = i;
            else
              precision = param_num;
            if(precision > max_param)
              max_param = precision;
          }
          else {
            flags |= FLAGS_PREC;
            precision = strtol(fmt, &fmt, 10);
          }
          break;
        case 'h':
          flags |= FLAGS_SHORT;
          break;
        case 'I':
          flags |= FLAGS_LONGLONG;
          break;
        case 'l':
          if(flags & FLAGS_LONG)
            flags |= FLAGS_LONGLONG;
          else
            flags |= FLAGS_LONG;
          break;
        case 'L':
          flags |= FLAGS_LONGDOUBLE;
          break;
        case 'q':
          flags |= FLAGS_LONGLONG;
          break;
        case 'z':
          flags |= FLAGS_LONGLONG;
          break;
        case 'O':
          flags |= FLAGS_LONGLONG;
          break;
        case '0':
          if(!(flags & FLAGS_LEFT))
            flags |= FLAGS_PAD_NIL;
        case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
          flags |= FLAGS_WIDTH;
          width = strtol(fmt-1, &fmt, 10);
          break;
        case '*':
          flags |= FLAGS_WIDTHPARAM;
          param_num++;
          i = dprintf_DollarString(fmt, &fmt);
          if(i)
            width = i;
          else
            width = param_num;
          if(width > max_param)
            max_param = width;
          break;
        case '\0':
          fmt--;
        default:
          break;
        }
      }
      i = this_param - 1;
      if((i < 0) || (i >= 128))
        return 1;
      switch (*fmt) {
      case 'S':
        flags |= FLAGS_ALT;
      case 's':
        vto[i].type = FORMAT_STRING;
        break;
      case 'n':
        vto[i].type = FORMAT_INTPTR;
        break;
      case 'p':
        vto[i].type = FORMAT_PTR;
        break;
      case 'd': case 'i':
        vto[i].type = FORMAT_INT;
        break;
      case 'u':
        vto[i].type = FORMAT_INT;
        flags |= FLAGS_UNSIGNED;
        break;
      case 'o':
        vto[i].type = FORMAT_INT;
        flags |= FLAGS_OCTAL;
        break;
      case 'x':
        vto[i].type = FORMAT_INT;
        flags |= FLAGS_HEX|FLAGS_UNSIGNED;
        break;
      case 'X':
        vto[i].type = FORMAT_INT;
        flags |= FLAGS_HEX|FLAGS_UPPER|FLAGS_UNSIGNED;
        break;
      case 'c':
        vto[i].type = FORMAT_INT;
        flags |= FLAGS_CHAR;
        break;
      case 'f':
        vto[i].type = FORMAT_DOUBLE;
        break;
      case 'e':
        vto[i].type = FORMAT_DOUBLE;
        flags |= FLAGS_FLOATE;
        break;
      case 'E':
        vto[i].type = FORMAT_DOUBLE;
        flags |= FLAGS_FLOATE|FLAGS_UPPER;
        break;
      case 'g':
        vto[i].type = FORMAT_DOUBLE;
        flags |= FLAGS_FLOATG;
        break;
      case 'G':
        vto[i].type = FORMAT_DOUBLE;
        flags |= FLAGS_FLOATG|FLAGS_UPPER;
        break;
      default:
        vto[i].type = FORMAT_UNKNOWN;
        break;
      }
      vto[i].flags = flags;
      vto[i].width = width;
      vto[i].precision = precision;
      if(flags & FLAGS_WIDTHPARAM) {
        long k = width - 1;
        if((k < 0) || (k >= 128))
          return 1;
        vto[i].width = k;
        vto[k].type = FORMAT_WIDTH;
        vto[k].flags = FLAGS_NEW;
        vto[k].width = 0;
        vto[k].precision = 0;
      }
      if(flags & FLAGS_PRECPARAM) {
        long k = precision - 1;
        if((k < 0) || (k >= 128))
          return 1;
        vto[i].precision = k;
        vto[k].type = FORMAT_WIDTH;
        vto[k].flags = FLAGS_NEW;
        vto[k].width = 0;
        vto[k].precision = 0;
      }
      *endpos++ = fmt + ((*fmt == '\0') ? 0 : 1);
    }
  }
  for(i = 0; i<max_param; i++) {
    if(vto[i].flags & FLAGS_WIDTHPARAM) {
      vto[vto[i].width].data.num.as_signed =
        (long long)((sizeof(int) > sizeof(__int64) || (sizeof(int) & (sizeof(int) - 1)) != 0) ? **(int**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(int* )((arglist += sizeof(__int64)) - sizeof(__int64)));
    }
    if(vto[i].flags & FLAGS_PRECPARAM) {
      vto[vto[i].precision].data.num.as_signed =
        (long long)((sizeof(int) > sizeof(__int64) || (sizeof(int) & (sizeof(int) - 1)) != 0) ? **(int**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(int* )((arglist += sizeof(__int64)) - sizeof(__int64)));
    }
    switch(vto[i].type) {
    case FORMAT_STRING:
      vto[i].data.str = ((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((arglist += sizeof(__int64)) - sizeof(__int64)));
      break;
    case FORMAT_INTPTR:
    case FORMAT_UNKNOWN:
    case FORMAT_PTR:
      vto[i].data.ptr = ((sizeof(void *) > sizeof(__int64) || (sizeof(void *) & (sizeof(void *) - 1)) != 0) ? **(void ***)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(void ** )((arglist += sizeof(__int64)) - sizeof(__int64)));
      break;
    case FORMAT_INT:
      if((vto[i].flags & FLAGS_LONGLONG) && (vto[i].flags & FLAGS_UNSIGNED))
        vto[i].data.num.as_unsigned =
          (unsigned long long)((sizeof(unsigned long long) > sizeof(__int64) || (sizeof(unsigned long long) & (sizeof(unsigned long long) - 1)) != 0) ? **(unsigned long long**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(unsigned long long* )((arglist += sizeof(__int64)) - sizeof(__int64)));
      else if(vto[i].flags & FLAGS_LONGLONG)
        vto[i].data.num.as_signed =
          (long long)((sizeof(long long) > sizeof(__int64) || (sizeof(long long) & (sizeof(long long) - 1)) != 0) ? **(long long**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(long long* )((arglist += sizeof(__int64)) - sizeof(__int64)));
      else
      {
        if((vto[i].flags & FLAGS_LONG) && (vto[i].flags & FLAGS_UNSIGNED))
          vto[i].data.num.as_unsigned =
            (unsigned long long)((sizeof(unsigned long) > sizeof(__int64) || (sizeof(unsigned long) & (sizeof(unsigned long) - 1)) != 0) ? **(unsigned long**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(unsigned long* )((arglist += sizeof(__int64)) - sizeof(__int64)));
        else if(vto[i].flags & FLAGS_LONG)
          vto[i].data.num.as_signed =
            (long long)((sizeof(long) > sizeof(__int64) || (sizeof(long) & (sizeof(long) - 1)) != 0) ? **(long**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(long* )((arglist += sizeof(__int64)) - sizeof(__int64)));
        else if(vto[i].flags & FLAGS_UNSIGNED)
          vto[i].data.num.as_unsigned =
            (unsigned long long)((sizeof(unsigned int) > sizeof(__int64) || (sizeof(unsigned int) & (sizeof(unsigned int) - 1)) != 0) ? **(unsigned int**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(unsigned int* )((arglist += sizeof(__int64)) - sizeof(__int64)));
        else
          vto[i].data.num.as_signed =
            (long long)((sizeof(int) > sizeof(__int64) || (sizeof(int) & (sizeof(int) - 1)) != 0) ? **(int**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(int* )((arglist += sizeof(__int64)) - sizeof(__int64)));
      }
      break;
    case FORMAT_DOUBLE:
      vto[i].data.dnum = ((sizeof(double) > sizeof(__int64) || (sizeof(double) & (sizeof(double) - 1)) != 0) ? **(double**)((arglist += sizeof(__int64)) - sizeof(__int64)) : *(double* )((arglist += sizeof(__int64)) - sizeof(__int64)));
      break;
    case FORMAT_WIDTH:
      vto[i].type = FORMAT_INT;
      break;
    default:
      break;
    }
  }
  return 0;
}
