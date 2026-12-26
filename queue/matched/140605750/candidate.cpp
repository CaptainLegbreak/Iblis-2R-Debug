// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140605750;
struct Object_140605750_1;
struct Object_140605750_2;
struct Object_140605750_3;
struct Object_140605750
{
    char _unk0x00[0x72];
};
#pragma pack(push, 1)
struct Object_140605750_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    long long n0C;                         // 0x0C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605750_2
{
    char _unk0x00[0x6A];
    void* p6A;                          // 0x6A
};
#pragma pack(pop)
struct Object_140605750_3
{
    char _unk0x00[0x72];
};

extern long long g_000000014996FB30;   // 0x000000014996FB30
// iblis: differs the records it takes are written out in this unit
extern char g_0000000149E81B58[];   // 0x0000000149E81B58
extern char g_0000000149E81B70[];   // 0x0000000149E81B70
void* sub_000000014060EB30();   // 0x000000014060EB30
void sub_000000014060EBC0(void*, void*);   // 0x000000014060EBC0

// 0x0000000140605750
void* sub_0000000140605750()
{
    int nLocal1 = 0;
    for (; nLocal1 < 200; ++nLocal1)
    {
        Object_140605750_1* pLocal2 = (Object_140605750_1*)((Object_140605750*)g_0000000149E81B70 + nLocal1);
        if (pLocal2->n00)
        {
            continue;
        }
        Object_140605750_2 tLocal3;
        __stosb((unsigned char*)(&tLocal3), 0, 106);
        tLocal3.p6A = sub_000000014060EB30();
        *(Object_140605750_3*)pLocal2 = *(Object_140605750_3*)(&tLocal3);
        pLocal2->n00 = 1;
        sub_000000014060EBC0(g_0000000149E81B58, &pLocal2);
        ++g_000000014996FB30;
        pLocal2->n0C = g_000000014996FB30;
        return pLocal2;
    }
    return 0;
}
