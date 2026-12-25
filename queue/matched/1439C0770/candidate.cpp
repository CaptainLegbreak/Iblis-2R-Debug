// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1439C0770;
struct Object_1439C0770_1;
struct Object_1439C0770
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1439C0770_1
{
    long long _unk0x00[3];
};

extern void* g_000000014B0E73A8;   // 0x000000014B0E73A8

// 0x00000001439C0770
void sub_00000001439C0770()
{
    Object_1439C0770 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 16);
    tLocal1.n10 = 9;
    *(Object_1439C0770_1*)(&g_000000014B0E73A8) = *(Object_1439C0770_1*)(&tLocal1);
}
