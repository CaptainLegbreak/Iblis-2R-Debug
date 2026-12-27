// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CurseStrc;
struct D2GameStrc;
struct D2StatListStrc;
struct Object_140E2B430;
struct UNIT;
struct Object_140E2B430
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int an28[1];                            // 0x28
    char _unk0x2C[0x14];
    int an40[1];                            // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};
struct D2CurseStrc
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* _unk0x30[1];
};

int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140BF4940(D2GameStrc*, UNIT*, int, int, int, int, int, UNIT*, short const*, short const*, int);   // 0x0000000140BF4940
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E2B880(void*, UNIT*, int, int);   // 0x0000000140E2B880
void sub_0000000140E30BC0(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E30BC0
int sub_0000000140E30C70(D2GameStrc*, void*, UNIT*);   // 0x0000000140E30C70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E31350(void*, void*, void*, int, int);   // 0x0000000140E31350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E2B430
int sub_0000000140E2B430(UNIT* pArg1, Object_140E2B430* pArg2)
{
    Object_140E2B430* pLocal1 = pArg2;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal1->n10 != 0)
    {
        if (UnitGetType(pArg1) != 1)
            return 0;
        if (StatsGetAlignment(pArg1) == 1)
            return 0;
        if (!sub_00000001409F6620(pArg1, 1, 1, 1, 1))
            return 0;
    }
    int nLocal3 = 0;
    if (pLocal1->an28[0] >= 0)
    {
        nLocal3 = sub_0000000140E2B880(pLocal1->p00, pArg1, pLocal1->an28[0], pLocal1->an40[0]);
        if (nLocal3 == 0)
            return 0;
    }
    if (!sub_0000000140E30C70(pLocal1->p00, pLocal1->p08, pArg1))
        return 0;
    D2CurseStrc tLocal4;
    memset(&tLocal4, 0, 48);
    tLocal4.p00 = pLocal1->p08;
    tLocal4.p08 = pArg1;
    tLocal4.n10 = pLocal1->n18;
    tLocal4.n14 = pLocal1->n1C;
    tLocal4.n18 = pLocal1->n24;
    tLocal4.n1C = pLocal1->an28[0];
    tLocal4.n20 = nLocal3;
    tLocal4.n24 = pLocal1->n58;
    tLocal4.p28 = pLocal1->n10 != 0 ? (void*)sub_0000000140E30BC0 : nullptr;
    void* pLocal5 = sub_0000000140BF07A0(&tLocal4);
    if (!pLocal5)
        return 0;
    if (pLocal1->n10 != 0)
        sub_0000000140E31350(pLocal1->p00, pLocal1->p08, pArg1, pLocal1->n18, pLocal1->n1C);
    for (int nLocal6 = 1; nLocal6 < 6; ++nLocal6)
    {
        if (pLocal1->an28[nLocal6] >= 0 && pLocal1->an28[nLocal6] < DataTablesGetNumStats(nLocal2))
        {
            int nLocal7 = sub_0000000140E2B880(pLocal1->p00, pArg1, pLocal1->an28[nLocal6], pLocal1->an40[nLocal6]);
            if (nLocal7 != 0)
                StatListSetStat(nLocal2, pLocal5, pLocal1->an28[nLocal6], nLocal7, 0);
        }
    }
    if (pLocal1->n14 != 0)
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 581);
    int nLocal8 = sub_0000000140BF4DB0(nLocal2, pLocal5, pLocal1->n20);
    UNIT* pLocal9 = UnitGetType(pLocal1->p08) == 3 ? SUNIT_GetOwner((D2GameStrc*)pLocal1->p00, pLocal1->p08) : pLocal1->p08;
    sub_0000000140BF4940((D2GameStrc*)pLocal1->p00, pArg1, pLocal1->n18, pLocal1->n1C, nLocal8, 1, pLocal1->n58, pLocal9, (short const*)(&pLocal1->n60), (short const*)(&pLocal1->n68), 4);
    return 1;
}
