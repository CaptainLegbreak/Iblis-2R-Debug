// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418BF5C0;
struct Object_1418BF5C0_1;
struct Object_1418BF5C0_2;
struct Object_1418BF5C0_3;
struct Object_1418BF5C0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x8];
    short n30;                          // 0x30
    short n32;                          // 0x32
};
struct Object_1418BF5C0_1
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1418BF5C0_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_1418BF5C0_3
{
    char _unk0x00[0x82];
    unsigned short n82;                 // 0x82
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
float bcGetW(void*);   // 0x0000000141802A90
void sub_000000014183A460(void*, void*, int, unsigned short, void*);   // 0x000000014183A460
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x00000001418BF5C0
void sub_00000001418BF5C0(Object_1418BF5C0* pArg1, Object_1418BF5C0_1* pArg2, int nArg3, unsigned short nArg4, void* pArg5)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = nLocal2;
    double fLocal4 = (double)bcGetZ(&nLocal3);
    __m128 nLocal5 = nLocal2;
    double fLocal6 = (double)bcGetY(&nLocal5);
    __m128 nLocal7 = nLocal2;
    double fLocal8 = (double)bcGetX(&nLocal7);
    sub_0000000140905B70(pArg5, (void*)"bcVec4A p = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal8, fLocal6, fLocal4);
    __m128 nLocal9 = nLocal1;
    double fLocal10 = (double)bcGetW(&nLocal9);
    __m128 nLocal11 = nLocal1;
    double fLocal12 = (double)bcGetZ(&nLocal11);
    __m128 nLocal13 = nLocal1;
    double fLocal14 = (double)bcGetY(&nLocal13);
    __m128 nLocal15 = nLocal1;
    double fLocal16 = (double)bcGetX(&nLocal15);
    sub_0000000140905B70(pArg5, (void*)"bcVec4A q = bcVecSet(%#.9gf, %#.9gf, %#.9gf, %#.9gf);\n", fLocal16, fLocal14, fLocal12, fLocal10);
    sub_0000000140905B70(pArg5, (void*)"p = bcMul(wxf, p);\n");
    sub_0000000140905B70(pArg5, (void*)"q = bcMulQQ(wxf.q, q);\n");
    sub_0000000140905B70(pArg5, (void*)"  dmPhantomDef phantomDef;\n");
    sub_0000000140905B70(pArg5, (void*)"  phantomDef.m_position = p;\n");
    sub_0000000140905B70(pArg5, (void*)"  phantomDef.m_quaternion = q;\n");
    sub_0000000140905B70(pArg5, (void*)"  phantomDef.m_team = %d;\n", pArg1->n30);
    sub_0000000140905B70(pArg5, (void*)"  phantomDef.m_priority = %d;\n", pArg1->n32);
    sub_0000000140905B70(pArg5, (void*)"  phantoms[%d] = dmWorld_CreatePhantom(m_worldId, &phantomDef);\n", nArg3);
    int nLocal17 = pArg1->n24;
    void* pLocal18;
    for (; nLocal17 != -1; pLocal18 = &pArg2->n628, nLocal17 = ((Object_1418BF5C0_2*)sub_0000000141848950(pLocal18, nLocal17))->n3C)
    {
        void* pLocal19 = &pArg2->n628;
        Object_1418BF5C0_3* pLocal20 = (Object_1418BF5C0_3*)sub_0000000141848950(pLocal19, nLocal17);
        if (!(pLocal20->n82 & nArg4))
        {
            continue;
        }
        sub_0000000140905B70(pArg5, (void*)"  {\n");
        sub_000000014183A460(pLocal20, pArg2, nArg3, nArg4, pArg5);
        sub_0000000140905B70(pArg5, (void*)"  }\n");
    }
}
