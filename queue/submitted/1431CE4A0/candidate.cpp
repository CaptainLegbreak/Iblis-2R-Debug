// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142C9F520;
struct Object_142DE8E30;
struct Object_142E22730;
struct Object_142EF6690;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14315C9E0;
struct Object_143171650_1;
struct Object_143171DA0_1;
struct Object_14318BF80;
struct Object_14318BF80_1;
struct Object_143199060;
struct Object_143199060_1;
struct Object_143199AC0;
struct Object_143199AC0_1;
struct Object_1431CE4A0;
struct Object_1431CE4A0_1;
struct Object_1431CE4A0_2;
struct Object_1431CE4A0_3;
struct Object_1431CE4A0_4;
struct Object_1431CE4A0_5;
struct Object_1431CE4A0_6;
struct Object_1431CE4A0_7;
struct Object_1431CE4A0_8;
struct Object_1431CE4A0_9;
struct Object_1431CE4A0_10;
struct Object_1431CE4A0_11;
struct Object_1431CE4A0_12;
struct Object_1431CE4A0_13;
struct Object_1431CE4A0
{
    void* p00;                          // 0x00
};
struct Object_1431CE4A0_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x2D];
    unsigned char n89;                  // 0x89
    char _unk0x8A[0x6];
    float f90;                          // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x57];
    void* pF0;                          // 0xF0
    char _unk0xF8[0x129];
    unsigned char n221;                 // 0x221
    char _unk0x222[0xE];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x2B];
    unsigned char n26C;                 // 0x26C
    char _unk0x26D[0x7];
    unsigned char n274;                 // 0x274
    unsigned char n275;                 // 0x275
    char _unk0x276[0x16];
    float f28C;                         // 0x28C
    char _unk0x290[0xA];
    unsigned char n29A;                 // 0x29A
    unsigned char n29B;                 // 0x29B
    unsigned char n29C;                 // 0x29C
    unsigned char n29D;                 // 0x29D
};
struct Object_1431CE4A0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1431CE4A0_3
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x47];
    long long a1F0[1];
};
struct Object_1431CE4A0_4
{
    int n00;                            // 0x00
};
struct Object_1431CE4A0_5
{
    Object_1431CE4A0_4* p00;            // 0x00
};
struct Object_1431CE4A0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                  // 0x60
};
struct Object_1431CE4A0_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1431CE4A0_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x18];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x13];
    float f54;                          // 0x54
    char _unk0x58[0x8];
    int n60;                            // 0x60
    float f64;                          // 0x64
    char _unk0x68[0x4];
    float f6C;                          // 0x6C
    char _unk0x70[0x4];
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};
struct Object_1431CE4A0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1431CE4A0_10
{
    long long _unk0x00[2];
};
struct Object_1431CE4A0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1431CE4A0_12
{
    int n00;                            // 0x00
};
struct Object_1431CE4A0_13
{
    int n00;                            // 0x00
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141C2FDE0(void*);   // 0x0000000141C2FDE0
void* sub_0000000141F6AEA0(void*);   // 0x0000000141F6AEA0
void sub_0000000142C9F520(Object_142C9F520*);   // 0x0000000142C9F520
void* sub_0000000142D6B9A0(void*, void*);   // 0x0000000142D6B9A0
// iblis: differs the caller takes 8 bytes
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
bool sub_0000000142E22730(Object_142E22730*);   // 0x0000000142E22730
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_000000014315C4B0(Object_14315C9E0*, void**, void*, unsigned char);   // 0x000000014315C4B0
void* sub_0000000143171650(Object_143171650_1*);   // 0x0000000143171650
float sub_0000000143171DA0(Object_143171DA0_1*);   // 0x0000000143171DA0
void sub_000000014318BF80(Object_14318BF80_1*, Object_14318BF80*);   // 0x000000014318BF80
void* sub_0000000143191E40(void*, void*);   // 0x0000000143191E40
void* sub_0000000143192040(void*);   // 0x0000000143192040
void sub_0000000143199060(void*, Object_143199060*, void*, Object_143199060_1*, unsigned char, int*, void*, int);   // 0x0000000143199060
void sub_0000000143199170(void*, void*, void*, void*, unsigned char, void*, void*, int);   // 0x0000000143199170
void sub_0000000143199280(void*, void*, void*, void*, unsigned char, void*, void*, int);   // 0x0000000143199280
void* sub_0000000143199740(void**, void*, void*, void*, unsigned char);   // 0x0000000143199740
void sub_0000000143199AC0(void*, Object_143199AC0*, void*, Object_143199AC0_1*, unsigned char);   // 0x0000000143199AC0
bool sub_00000001431B0680(D2AssertSite*, const char*, void* const&);   // 0x00000001431B0680
// iblis: differs the variables are handed on by their address
void sub_00000001431B0E50(void*, void*, void*);   // 0x00000001431B0E50
void sub_00000001431B0F40(void*, void*, void*);   // 0x00000001431B0F40
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0
int sub_00000001431C61F0(void*);   // 0x00000001431C61F0

// 0x00000001431CE4A0
bool sub_00000001431CE4A0(Object_1431CE4A0_3* pArg1, Object_1431CE4A0_5* pArg2, void* pArg3, int nArg4, void* pArg5, Object_1431CE4A0_2* pArg6)
{
    Object_1431CE4A0_1* pLocal1 = (Object_1431CE4A0_1*)((Object_1431CE4A0*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber_policy.cpp"
    BC_ASSERT_WITH(sub_0000000142E22730((Object_142E22730*)pLocal1), "materialDesc->VerifyAssetsReady()", "\"Should not have called emit on a batch key that wasn't ready!\"", sub_00000001431B0680, "Should not have called emit on a batch key that wasn't ready!", c_str(&pLocal1->n98));
    void* pLocal2 = pArg6->p10;
    void* pLocal3 = sub_0000000143171650((Object_143171650_1*)pLocal1);
    if (!pLocal3)
    {
        return true;
    }
    void* pLocal4 = sub_0000000142D6B9A0(pLocal3, pArg5);
    if (pLocal4)
    {
        void* pLocal5 = pArg6->p00;
        void* pLocal6 = pLocal1->pF0;
        void* pLocal7 = c_str(&pLocal1->n98);
        void* pLocal8;
        sub_0000000143199740(&pLocal8, pLocal5, pLocal7, pLocal6, 1);
        sub_000000014315C4B0((Object_14315C9E0*)pLocal4, (void**)pArg6, pLocal2, 0);
        void* pLocal9 = &pArg1->n1A8;
        Object_1431CE4A0_6* pLocal10 = (Object_1431CE4A0_6*)sub_0000000143192040(sub_0000000143191E40(pLocal9, (void*)(long long)nArg4));
        int nLocal11 = 0;
        sub_0000000142EF6690((Object_142EF6690*)pLocal5, 5, (void*)pArg1->a1F0[pArg2->p00->n00]);
        sub_00000001431B0E50(pArg1, &pArg1->nC0, &pLocal10->n18);
        if (sub_00000001431C61A0(pLocal1, 2))
        {
            sub_00000001431B0F40(pArg1, &pArg1->n150, &pLocal10->n60);
        }
        sub_0000000143199AC0(pArg1, (Object_143199AC0*)pArg2, pLocal5, (Object_143199AC0_1*)(&pArg1->nB0), pArg1->n58);
        sub_0000000143199AC0(pArg1, (Object_143199AC0*)pArg2, pLocal5, (Object_143199AC0_1*)(&pLocal10->n08), pArg1->n58);
        sub_0000000143199170(pArg1, pArg2, pLocal5, &pArg1->nC0, 56, &nLocal11, (void*)"ATTR", 0);
        sub_0000000143199170(pArg1, pArg2, pLocal5, &pLocal10->n18, 56, &nLocal11, (void*)"ATTR", 0);
        if (sub_00000001431C61A0(pLocal1, 1))
        {
            if (sub_00000001431C61A0(pLocal1, 2))
            {
                nLocal11 += 2;
                sub_0000000143199280(pArg1, pArg2, pLocal5, &pArg1->n138, 56, &nLocal11, (void*)"ATTR", 6);
                sub_0000000143199280(pArg1, pArg2, pLocal5, &pArg1->n150, 56, &nLocal11, (void*)"ATTR", 7);
                sub_0000000143199280(pArg1, pArg2, pLocal5, &pLocal10->n60, 56, &nLocal11, (void*)"ATTR", 7);
                ++nLocal11;
            }
            else
            {
                if (sub_00000001431C61A0(pLocal1, 4))
                {
                    sub_0000000143199060(pArg1, (Object_143199060*)pArg2, pLocal5, (Object_143199060_1*)(&pArg1->n108), 45, &nLocal11, (void*)"ATTR", 4);
                    sub_0000000143199060(pArg1, (Object_143199060*)pArg2, pLocal5, (Object_143199060_1*)(&pArg1->n120), 45, &nLocal11, (void*)"ATTR", 5);
                    nLocal11 += 2;
                }
                else
                {
                    sub_0000000143199060(pArg1, (Object_143199060*)pArg2, pLocal5, (Object_143199060_1*)(&pArg1->n108), 45, &nLocal11, (void*)"ATTR", 4);
                    nLocal11 += 4;
                }
            }
        }
        Object_1431CE4A0_7 tLocal12;
        sub_0000000142F002A0((Object_142F002A0*)pLocal2, (Object_142F002A0_3*)(&tLocal12), 296, 256, 0);
        Object_1431CE4A0_8* pLocal13 = (Object_1431CE4A0_8*)tLocal12.p08;
        pLocal13->n00 = sub_00000001431C61F0(pLocal1);
        pLocal13->n08 = 0;
        Object_1431CE4A0_9 tLocal14;
        tLocal14.n00 = pLocal1->n221;
        tLocal14.n04 = pLocal1->n230;
        tLocal14.n08 = pLocal1->n240;
        tLocal14.n0C = pLocal1->n29C;
        *(Object_1431CE4A0_10*)(&pLocal13->n10) = *(Object_1431CE4A0_10*)(&tLocal14);
        pLocal13->n20 = pLocal1->n29A;
        pLocal13->n24 = pLocal1->n29B;
        Object_1431CE4A0_11 tLocal15;
        tLocal15.n00 = pLocal1->n274;
        tLocal15.n04 = pLocal1->n29D;
        tLocal15.n08 = ((Object_1431CE4A0_12*)sub_0000000141F6AEA0(&pLocal1->n26C))->n00;
        tLocal15.n0C = ((Object_1431CE4A0_13*)sub_0000000141C2FDE0(&pLocal1->n26C))->n00;
        *(Object_1431CE4A0_10*)(&pLocal13->n40) = *(Object_1431CE4A0_10*)(&tLocal15);
        pLocal13->n74 = pLocal1->n275;
        pLocal13->f54 = pLocal1->f28C;
        pLocal13->n60 = pLocal1->n89;
        pLocal13->f64 = sub_0000000143171DA0((Object_143171DA0_1*)pLocal1);
        pLocal13->f6C = pLocal1->f90;
        pLocal13->n78 = pLocal1->n58;
        pLocal13->n7C = pArg1->n48;
        pLocal13->n80 = pArg1->n54;
        sub_000000014318BF80((Object_14318BF80_1*)pArg1, (Object_14318BF80*)pLocal13);
        sub_0000000142EF66F0(pLocal5, 7, tLocal12.p00, tLocal12.n10, 296);
        sub_0000000142EF66F0(pLocal5, 21, tLocal12.p00, tLocal12.n10, 296);
        int aLocal16[5] = { pArg1->n50, 1 };
        sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal5, (Object_142EF6F70*)aLocal16);
        sub_0000000142C9F520((Object_142C9F520*)(&pLocal8));
    }
    return true;
}
