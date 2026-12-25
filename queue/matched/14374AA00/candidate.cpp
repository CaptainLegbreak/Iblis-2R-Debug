// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1437681B0;
struct Object_14374AA00;
struct Object_14374AA00
{
    void* _unk0x00[3];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void* sub_00000001437681B0(Object_1437681B0*, void*);   // 0x00000001437681B0
int sub_000000014376BBF0(void*);   // 0x000000014376BBF0
extern "C" void* __acrt_iob_func(unsigned int);

// 0x000000014374AA00
int sub_000000014374AA00(void* pArg1, ...)
{
    Object_14374AA00 tLocal1;
    sub_00000001437681B0((Object_1437681B0*)(&tLocal1), __acrt_iob_func(1));
    char* pLocal2;
    va_start(pLocal2, pArg1);
    sub_000000014375A630(pArg1, pLocal2, 1, &tLocal1);
    pLocal2 = 0;
    return sub_000000014376BBF0(&tLocal1);
}
