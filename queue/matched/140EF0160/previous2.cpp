// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct D2AiControlStrc;
struct Object_140EF0160_1;
struct Object_140EF0160_2;
struct UNIT;
struct Object_140EF0160_2
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EF0160_1
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    Object_140EF0160_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2AiControlStrc
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140CC81C0(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140CC81C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EF0160
void sub_0000000140EF0160(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EF0160_1* pArg3)
{
    D2AiControlStrc* pLocal1 = pArg3->p00;
    UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2)
    {
        if (pLocal1->n4C != 0)
        {
            pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pLocal1->n4C);
            if (pLocal2)
            {
                sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    if (pLocal2)
        pLocal1->n4C = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1392);
    int nLocal3 = sub_0000000140E8FF90(pArg2, pLocal2);
    unsigned int nLocal4 = UnitGetMode((UNIT const*)pLocal2);
    Object_140EF0160_2* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal3 > 50)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
        return;
    }
    int nLocal7 = 100;
    if (pLocal5->n68 > 0)
        nLocal7 = pLocal5->n6A * 100 / pLocal5->n68 - 100;
    int nLocal8 = 100;
    nLocal7 = nLocal7 < nLocal8 ? nLocal7 : nLocal8;
    if (nLocal3 > 28)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, nLocal8, 0);
        return;
    }
    if (nLocal3 > 18)
    {
        if ((nLocal4 == 2 || nLocal4 == 6) && sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, 0, 0))
            return;
        if (nLocal4 == 3 && sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, nLocal8, 0))
            return;
    }
    void* pLocal9;
    int nLocal10;
    UNIT* pLocal11 = (UNIT*)sub_0000000140E8F560(pArg1, pLocal2, pLocal1, &pLocal9, &nLocal10, nLocal6);
    int nLocal12;
    int nLocal13;
    UNIT* pLocal14 = (UNIT*)sub_0000000140CC81C0(pArg1, pArg2, pLocal1, &nLocal13, &nLocal12, 28, nLocal6);
    if (pLocal14 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal14))
        pLocal14 = nullptr;
    if (!pLocal14 && pLocal11)
    {
        nLocal13 = sub_0000000140E8FF90(pArg2, pLocal11);
        if (nLocal13 < 28 && AIUTIL_HasClearApproachToTarget(pArg2, pLocal11))
            pLocal14 = pLocal11;
    }
    if (nLocal12 != 0 && pLocal14)
    {
        if (sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC9800((D2GameStrc*)pArg1, pArg2, pLocal5->an1C4[0], pLocal14, 0, 0);
        else
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal14);
            sub_0000000140CC98F0(pArg1, pArg2, pLocal5->an90[(unsigned long long)(unsigned int)nLocal6]);
        }
        return;
    }
    if (pLocal14)
    {
        if (sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC9B00(pArg2, 0, nLocal7, 40);
        sub_0000000140CC8320((D2GameStrc*)pArg1, pArg2, pLocal14);
        return;
    }
    if (nLocal3 > 16)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
}
