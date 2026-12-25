#include <string.h>
// 0x0000000140B55B40
char* sub_0000000140B55B40(char** p, const char* delim)
{
    char* result = *p;
    size_t len = strcspn(*p, delim);
    *p += len;
    if (**p != 0)
    {
        **p = 0;
        ++*p;
    }
    else
    {
        *p = 0;
    }
    return result;
}
