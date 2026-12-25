// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142FF7990;
struct Object_142FF7E00_1;
struct Object_142FF5850;
struct Object_142FF5850_1;
struct Object_142FF5850_2;
struct Object_142FF5850
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};
struct Object_142FF5850_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142FF5850_2
{
    long long _unk0x00[4];
};

extern char g_0000000147C08270[];   // 0x0000000147C08270
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_0000000142FF5B80(void*, void*);   // 0x0000000142FF5B80
void* sub_0000000142FF7990(Object_142FF7990*);   // 0x0000000142FF7990
void* sub_0000000142FF7E00(Object_142FF7E00_1*);   // 0x0000000142FF7E00

// 0x0000000142FF5850
void* sub_0000000142FF5850(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014033DC20(pArg3);
    void* pLocal2 = sub_0000000142FF7990((Object_142FF7990*)pArg1);
    Object_142FF5850* pLocal3 = (Object_142FF5850*)sub_0000000142FF5B80(pLocal2, pLocal1);
    if (pLocal3 != sub_0000000142FF7E00((Object_142FF7E00_1*)sub_0000000142FF7990((Object_142FF7990*)pArg1)))
    {
        __m128 nLocal4 = sub_000000014046D2F0(&pLocal3->n04);
        Object_142FF5850_1 tLocal5;
        tLocal5.n00 = nLocal4;
        __m128 nLocal6 = sub_000000014046D2F0(&pLocal3->n10);
        tLocal5.n10 = nLocal6;
        *(Object_142FF5850_2*)pArg2 = *(Object_142FF5850_2*)(&tLocal5);
        return pArg2;
    }
    *(Object_142FF5850_2*)pArg2 = *(Object_142FF5850_2*)g_0000000147C08270;
    return pArg2;
}
