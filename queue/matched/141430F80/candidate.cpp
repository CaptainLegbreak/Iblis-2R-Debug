// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414358C0;
struct Object_141430F80;
struct Object_141430F80_1;
struct Object_141430F80_2;
struct Object_141430F80
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned int n58;                   // 0x58
    unsigned int n5C;                   // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_141430F80_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141430F80_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    int n40;                            // 0x40
};

struct Object_1414355E0_1
{
    void sub_0000000141435AD0(void*);   // 0x0000000141435AD0
    void* _unk0x00[1];
};
extern char g_000000014AAC3A40[];   // 0x000000014AAC3A40
int sub_0000000141431800(int);   // 0x0000000141431800
void* sub_0000000141433250(void*);   // 0x0000000141433250
void* sub_0000000141434050(void*, void*);   // 0x0000000141434050
void sub_00000001414358C0(Object_1414358C0*, void*);   // 0x00000001414358C0
void sub_0000000141435BF0(void*, void*);   // 0x0000000141435BF0

// 0x0000000141430F80
void* sub_0000000141430F80(int nArg1, Object_141430F80_1 tArg2, int nArg3)
{
    Object_141430F80* pLocal1 = (Object_141430F80*)sub_0000000141433250(g_000000014AAC3A40);
    pLocal1->n00 = nArg1;
    pLocal1->n60 = tArg2.n00;
    pLocal1->n64 = tArg2.n04;
    pLocal1->n68 = sub_0000000141431800(tArg2.n00);
    pLocal1->n6C = sub_0000000141431800(tArg2.n04);
    pLocal1->n58 = 0x800;
    pLocal1->n5C = 0x800;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned int nLocal5 = pLocal1->n58;
    unsigned int nLocal6 = pLocal1->n5C;
    int nLocal7 = pLocal1->n58 / (unsigned int)pLocal1->n68 * (pLocal1->n5C / (unsigned int)pLocal1->n6C);
    unsigned int nLocal8 = nArg3 * nLocal7;
    void* pLocal9 = &pLocal1->n08;
    ((Object_1414355E0_1*)pLocal9)->sub_0000000141435AD0((void*)(unsigned long long)nLocal8);
    unsigned long long nLocal10 = 0;
    for (; nLocal10 < (unsigned long long)nLocal8; ++nLocal10)
    {
        void* pLocal11 = &pLocal1->n08;
        Object_141430F80_2* pLocal12 = (Object_141430F80_2*)sub_0000000141434050(pLocal11, (void*)nLocal10);
        pLocal12->p00 = pLocal1;
        pLocal12->n0C = (unsigned short)(nLocal10 + 1);
        pLocal12->n08 = nArg1;
        pLocal12->n10 = nLocal4;
        pLocal12->n14 = nLocal2 + 1;
        pLocal12->n18 = nLocal3 + 1;
        pLocal12->n40 = -1;
        nLocal2 += pLocal1->n68;
        if ((unsigned int)(nLocal2 + pLocal1->n68) > nLocal5)
        {
            nLocal2 = 0;
            nLocal3 += pLocal1->n6C;
            if ((unsigned int)(nLocal3 + pLocal1->n6C) > nLocal6)
            {
                nLocal3 = 0;
                ++nLocal4;
            }
        }
        void* pLocal13 = &pLocal1->n48;
        sub_00000001414358C0((Object_1414358C0*)pLocal13, pLocal12);
    }
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(nLocal4 == nArg3, "texture == max_sprite_sheets");
    void* pLocal14 = &pLocal1->n20;
    sub_0000000141435BF0(pLocal14, (void*)(long long)nLocal4);
    return pLocal1;
}
