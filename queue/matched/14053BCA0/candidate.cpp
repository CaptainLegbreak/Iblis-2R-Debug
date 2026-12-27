// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2SeedStrc;
struct Object_140468D10;
struct Object_14053F2D0;
struct Object_14053F2D0_1;
struct D2SkillStrc;
struct UNIT;
struct Object_14053BCA0;
struct Object_14053BCA0_1;
struct Object_14053BCA0_2;
struct Object_14053BCA0_3;
struct Object_14053BCA0_4;
struct Object_14053BCA0
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x7];
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x1];
    unsigned char nD5;                  // 0xD5
    unsigned char nD6;                  // 0xD6
    unsigned char nD7;                  // 0xD7
};
struct Object_14053BCA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xBF];
};
struct Object_14053BCA0_2
{
    long long _unk0x00[23];
};
struct Object_14053BCA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    char _unk0x48[0x60];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
};
struct Object_14053BCA0_4
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};

extern char g_0000000149DC7448[];   // 0x0000000149DC7448
extern char g_0000000149DC7450[];   // 0x0000000149DC7450
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0
void* sub_0000000140468A20(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void sub_0000000140468D10(Object_140468D10*, int);   // 0x0000000140468D10
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
int sub_000000014053C910(void*, int);   // 0x000000014053C910
void sub_000000014053F2D0(Object_14053F2D0_1*, Object_14053F2D0*);   // 0x000000014053F2D0
int sub_000000014053F750(void*, D2SkillStrc*);   // 0x000000014053F750
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140542F50(UNIT*, int);   // 0x0000000140542F50
void* sub_0000000140546DB0(void*);   // 0x0000000140546DB0
int sub_0000000140547540(void*, int);   // 0x0000000140547540
void sub_000000014054A950(void*, void*);   // 0x000000014054A950
void* sub_000000014054AC70(void*);   // 0x000000014054AC70
void* sub_000000014054ACB0(void*);   // 0x000000014054ACB0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F4090(UNIT*);   // 0x00000001409F4090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FCB60(UNIT*);   // 0x00000001409FCB60
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// one object in the frame
struct Group_14053BCA0_10
{
    void* pLocal10;
    void* pLocal11;
};

// 0x000000014053BCA0
void sub_000000014053BCA0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_14053BCA0* pLocal1 = (Object_14053BCA0*)sub_00000001403A86A0(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (sub_00000001409F4090((UNIT*)pArg1))
    {
        return;
    }
    if (!sub_0000000140542F50((UNIT*)pArg1, nArg3))
    {
        return;
    }
    if (nArg3 == 8 && sub_000000014053C910(pArg1, nArg2))
    {
        return;
    }
    switch (nArg2)
    {
    case 140:
    case 141:
    case 142:
    case 158:
        break;
    default:
        sub_000000014053C230((UNIT*)pArg1, pLocal1->nA4, nArg2);
    }
    Object_14053BCA0_3* pLocal3 = (Object_14053BCA0_3*)sub_0000000140546DB0(g_0000000149DC7450);
    pLocal3 || (_wassert(L"ptOverlay", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD4C), 0);
    Object_14053BCA0_1 tLocal4;
    __stosb((unsigned char*)(&tLocal4.n10), 0, 184);
    *(Object_14053BCA0_2*)pLocal3 = *(Object_14053BCA0_2*)(&tLocal4.n10);
    pLocal3->nA8 = sub_0000000140547540(g_0000000149DC7448, 5);
    pLocal3->n00 = nArg3;
    pLocal3->n04 = nArg2;
    sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal3);
    switch (nArg3)
    {
    case 2:
        pLocal3->n08 = 1;
        break;
    case 6:
    {
        int nLocal5 = pLocal3->n1C;
        void* pLocal6 = UNITS_GetSeed((UNIT*)pLocal2);
        pLocal3->n18 = sub_0000000140491100(pLocal6, nLocal5);
        break;
    }
    default:
        pLocal3->n08 = nArg5;
        pLocal3->n0C = nArg6;
        pLocal3->n10 = nArg7;
    }
    pLocal3->n20 = pLocal1->nAC;
    pLocal3->n24 = pLocal1->nB0;
    switch (sub_00000001409FCB60((UNIT*)pArg1))
    {
    case -1:
        pLocal3->n24 += 75;
        break;
    case 0:
        pLocal3->n24 += pLocal1->nB4;
        break;
    case 1:
        pLocal3->n24 += pLocal1->nB8;
        break;
    case 2:
        pLocal3->n24 += pLocal1->nBC;
        break;
    case 3:
        pLocal3->n24 += pLocal1->nC0;
    }
    if (pLocal1->nCC)
    {
        pLocal3->p40 = sub_0000000140468A20((UNIT*)pArg1, 1, pLocal1->nC8, 255, pLocal1->nD5, pLocal1->nD6, pLocal1->nD7);
        if (pLocal1->nCC != pLocal1->nC8)
        {
            sub_0000000140468D10((Object_140468D10*)pLocal3->p40, pLocal1->nCC);
        }
    }
    Object_14053BCA0_4* pLocal7 = (Object_14053BCA0_4*)sub_000000014039D1F0(pArg1);
    pLocal7 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xD7E), 0);
    pLocal3->n34 = pLocal1->nA4;
    pLocal3->pB0 = pLocal7->p440;
    pLocal7->p440 = pLocal3;
    if (pLocal3->n00 == 8)
    {
        pLocal3->n38 = nArg5;
        sub_000000014053F2D0((Object_14053F2D0_1*)pLocal7, (Object_14053F2D0*)pLocal3);
    }
    if (nArg4)
    {
        pLocal3->n18 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pLocal2), (int)(nArg4 << 8));
    }
    pLocal3->n14 = pLocal1->nC4 << 4;
    pLocal3->n28 = pLocal1->nD0;
    void* pLocal9 = sub_000000014054AC70(sub_0000000140A2E750());
    Group_14053BCA0_10 tGroup10;
    tGroup10.pLocal10 = pArg1;
    tGroup10.pLocal11 = pLocal3;
    sub_000000014054A950(pLocal9, &tGroup10.pLocal10);
    if (pLocal3->n00 == 8)
    {
        void* pLocal12 = sub_000000014054ACB0(sub_0000000140A2E750());
        tLocal4.p00 = pArg1;
        tLocal4.p08 = pLocal3;
        sub_000000014054A950(pLocal12, &tLocal4);
    }
}
