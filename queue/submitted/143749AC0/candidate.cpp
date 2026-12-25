// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_143749AC0;
struct Object_143749AC0
{
    void* _unk0x00[3];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void sub_00000001437681B0(void*, void*);   // 0x00000001437681B0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014376BBF0(void*);   // 0x000000014376BBF0
extern "C" void* __acrt_iob_func(unsigned int);

// 0x0000000143749AC0
void sub_0000000143749AC0(void* pArg1, ...)
{
    Object_143749AC0 tLocal1;
    sub_00000001437681B0(&tLocal1, __acrt_iob_func(1));
    char* pLocal2;
    va_start(pLocal2, pArg1);
    sub_000000014375A630(pArg1, pLocal2, 0, &tLocal1);
    pLocal2 = 0;
    sub_000000014376BBF0(&tLocal1);
}
