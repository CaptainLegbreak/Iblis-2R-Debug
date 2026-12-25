// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct D2Record141374A40Strc;
struct Object_141155460;
struct Object_141155460_1;
struct Object_141155460_10;
struct Object_141155460_2;
struct Object_141155460_3;
struct Object_141155460_4;
struct Object_141155460_5;
struct Object_141155460_6;
struct Object_141155460_7;
struct Object_141155460_8;
struct Object_141155460_9;
struct Object_141155460_10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_141155460_9
{
    void* _unk0x00[2];
};
struct Object_141155460_8
{
    char _unk0x00[0x10];
};
struct Object_141155460_7
{
    void* _unk0x00[2];
};
struct Object_141155460_6
{
    char _unk0x00[0xC];
};
struct Object_141155460_5
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_141155460_4
{
    void* _unk0x00[2];
};
struct Object_141155460_3
{
    void* _unk0x00[4];
};
struct Object_141155460_2
{
    void* _unk0x00[4];
};
struct Object_141155460_1
{
    void* _unk0x00[4];
};
struct Object_141155460
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    int n08;                                // 0x08
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_000000014066A710(void*);   // 0x000000014066A710
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void sub_000000014122DEA0(void*, void*);   // 0x000000014122DEA0
void* sub_000000014124E6F0(void*, int);   // 0x000000014124E6F0
void* sub_000000014124E7D0(void*, int);   // 0x000000014124E7D0
void* sub_000000014129C590(void*, void*);   // 0x000000014129C590
void* sub_000000014129D180(void*, void*);   // 0x000000014129D180
void* sub_00000001412A0DF0(void*, void*, void*, void*, void*);   // 0x00000001412A0DF0
bool sub_00000001413FB520(void*, int);   // 0x00000001413FB520
bool sub_0000000141409650(void*, int);   // 0x0000000141409650
void* sub_00000001437999C0(void*, void*);   // 0x00000001437999C0

// 0x0000000141155460
void sub_0000000141155460(void* pArg1, int nArg2, void* pArg3, Object_141155460* pArg4, Object_141155460_6* pArg5, Object_141155460_8* pArg6, unsigned char* pArg7)
{
    int nLocal1 = pArg4->n08;
    unsigned char nLocal2 = 1;
    if (!sub_0000000141409650(pArg1, nLocal1))
    {
        nLocal1 = sub_000000014066A710(g_0000000145C6B138);
        nLocal2 = 0;
    }
    if (sub_0000000141049250(&nLocal1, g_0000000145C6B138))
    {
        int nLocal3 = pArg4->n00;
        float fLocal4 = pArg4->f04 * pArg4->f04;
        Object_141155460_1 tLocal5;
        void* pLocal6 = sub_000000014129D180(pArg1, &tLocal5);
        Object_141155460_2 tLocal7;
        Object_141155460_3 tLocal8;
        tLocal8 = *(Object_141155460_3*)sub_00000001412A0DF0(&tLocal7, &nLocal3, pArg3, &fLocal4, &nLocal1);
        Object_141155460_3 tLocal9;
        tLocal9 = tLocal8;
        sub_000000014122DEA0(pLocal6, &tLocal9);
    }
    if (sub_000000014066A6C0(&nLocal1, g_0000000145C6B138))
    {
        D2Record141374A40Strc* pLocal10 = (D2Record141374A40Strc*)sub_000000014124E7D0(pArg1, nLocal1);
        Object_141155460_4 tLocal11;
        *(Vector4*)(&tLocal11) = *(Vector4*)(&((Object_141155460_5*)sub_00000001406E8540(pLocal10))->n30);
        Object_141155460_6 tLocal12;
        Object_141155460_7 tLocal13;
        tLocal12 = *(Object_141155460_6*)sub_000000014046D230(&tLocal13, &tLocal11);
        *pArg5 = tLocal12;
        Object_141155460_8 tLocal14;
        Object_141155460_9 tLocal15;
        tLocal14 = *(Object_141155460_8*)sub_00000001437999C0(&tLocal15, sub_00000001406E8540(pLocal10));
        *pArg6 = tLocal14;
        Object_141155460_10* pLocal16 = (Object_141155460_10*)sub_000000014124E6F0(pArg1, nLocal1);
        pLocal16->n04 = nArg2;
        pArg4->n08 = nLocal1;
        void* pLocal17;
        void* pLocal18 = sub_000000014129C590(pArg1, &pLocal17);
        int nLocal19 = nLocal1;
        sub_00000001413FB520(pLocal18, nLocal19);
        if (!nLocal2)
            *pArg7 = 1;
    }
}
