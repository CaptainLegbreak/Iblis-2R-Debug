// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142E88100;
struct Object_142F86160;
struct Object_142F86160_1;
struct Object_142F86160_2;
struct Object_142F86160_3;
struct Object_142F86160_4;
struct Object_142F86160_5;
struct Object_142F86160_6;
struct Object_142F86160_7;
struct Object_142F86160_8;
struct Object_142F86160_2
{
    long long _unk0x00[32];
};
struct Object_142F86160
{
    char _unk0x00[0xC0];
    Object_142F86160_2 aC0[5];
    char _unk0x5C0[0x40];
    int n600;                           // 0x600
};
struct Object_142F86160_1
{
    Object_142F86160* p00;              // 0x00
    Object_142F86160_3* p08;            // 0x08
    Object_142F86160_5* p10;            // 0x10
    Object_142F86160_6* p18;            // 0x18
    Object_142F86160_7* p20;            // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_142F86160_3
{
    int n00;                            // 0x00
};
struct Object_142F86160_4
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_142F86160_5
{
    void* p00;                          // 0x00
};
struct Object_142F86160_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142F86160_7
{
    void* p00;                          // 0x00
};
struct Object_142F86160_8
{
    void* p00;                          // 0x00
};

struct D2Array_142F9EC80
{
    void*& operator[](unsigned long long);   // 0x0000000142F9EC80
    void* _unk0x00[1];
};
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0
int sub_0000000142E88100(Object_142E88100*);   // 0x0000000142E88100
bool sub_0000000142FF17C0(void*, void*, void*);   // 0x0000000142FF17C0

// 0x0000000142F86160
void sub_0000000142F86160(Object_142F86160_1* pArg1, int nArg2, void* pArg3, void* pArg4, Object_142F86160_4* pArg5)
{
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(sub_0000000142E88100((Object_142E88100*)pArg4), pArg1->p00->n600)))
    {
        void* pLocal1 = &pArg1->p00->aC0[pArg1->p08->n00];
        __m128 nLocal2 = pArg5->n50;
        __m128 nLocal3 = pArg5->n40;
        if (sub_0000000142FF17C0(pLocal1, &nLocal3, &nLocal2))
        {
            sub_0000000142E750A0(pArg1->p10->p00, pArg1->p18->p10, pArg1->p20->p00, nArg2, pArg3, pArg4, 0, &pArg1->p00->aC0[pArg1->p08->n00], pArg1->p28, ((Object_142F86160_8*)&((D2Array_142F9EC80*)pArg1->p30)->operator[]((long long)pArg1->p08->n00))->p00, 1);
        }
    }
}
