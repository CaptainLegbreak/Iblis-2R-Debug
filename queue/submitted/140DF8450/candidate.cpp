// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct Object_140DF8450;
struct Object_140DF8450_1;
struct Object_140DF8450_2;
struct Object_140DF8450_3;
struct UNIT;
struct Object_140DF8450_3
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140DF8450_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DF8450_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140DF8450
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x8];
    short n14;                              // 0x14
    char _unk0x16[0x136];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                 // 0x106
};

unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void* sub_0000000140A8CFB0(unsigned char, int, int, int, void*);   // 0x0000000140A8CFB0
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
bool sub_0000000140C837D0(void*);   // 0x0000000140C837D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D7E8D0(void*, short, void*);   // 0x0000000140D7E8D0
void* sub_0000000140E00F20(void*);   // 0x0000000140E00F20
bool sub_0000000140E01080(void*);   // 0x0000000140E01080
void sub_0000000140E068B0(void*, void*, void*, unsigned short, void*, int);   // 0x0000000140E068B0

// 0x0000000140DF8450
void* sub_0000000140DF8450(D2GameStrc* pArg1, UNIT* pArg2, unsigned short nArg3, int nArg4, unsigned short nArg5, unsigned int nArg6, int nArg7)
{
    unsigned short nLocal1 = nArg3;
    int nLocal2 = sub_0000000140B00630(pArg1->nDataSet, Byte(pArg1->nDataSet) != Byte(1) ? 1 : 0, nLocal1);
    int nLocal3 = UnitGetAct(pArg2);
    if (UnitGetClient(pArg2))
        nLocal3 = sub_0000000140C837D0(UnitGetClient(pArg2));
    if (Byte(pArg1->nDataSet) == Byte(1) && (nLocal2 < 0 || nLocal3 != nLocal2))
        return nullptr;
    Object_140DF8450* ptHireStats;
    if (nArg5 != 0xFFFF)
    {
        int nLocal4 = nArg5;
        ptHireStats = (Object_140DF8450*)sub_0000000140A8CB10(pArg1->nDataSet, Byte(pArg1->nDataSet) != Byte(1) ? 1 : 0, nLocal4, 1);
    }
    else
    {
        int nLocal5 = pArg1->nDifficulty;
        int nLocal6 = nLocal2;
        ptHireStats = (Object_140DF8450*)sub_0000000140A8CFB0(pArg1->nDataSet, Byte(pArg1->nDataSet) != Byte(1) ? 1 : 0, nLocal6, nLocal5, nullptr);
    }
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(ptHireStats);
    short nLocal7 = ptHireStats->n14;
    int nLocal8 = ptHireStats->n14C;
    if (nArg6 == 0)
        nArg6 = ptHireStats->n08;
    if (nArg3 < ptHireStats->n14C || nArg3 > ptHireStats->n14E)
        nArg3 = ptHireStats->n14C;
    short nLocal9 = (short)nArg6;
    void* pLocal10;
    Object_140DF8450_1* pLocal11 = (Object_140DF8450_1*)sub_0000000140D7E8D0(pArg1, nLocal7, &pLocal10);
    Object_140DF8450_2* pLocal12 = (Object_140DF8450_2*)sub_0000000140E00F20(&pLocal11->n18);
    if (!sub_0000000140E01080(&pLocal11->n18))
    {
        int nLocal13 = nArg3 - nLocal8;
        pLocal12 = &pLocal12[nLocal13];
        if (pLocal12->n0C == 0)
            pLocal12->n08 = 1;
    }
    void* pLocal14 = sub_0000000140C98E50(1, nLocal9, 0, 0, pArg1, nullptr, 1, nArg7 != 0 ? 12 : 1, 0, nullptr);
    if (!pLocal14)
        return nullptr;
    Object_140DF8450_3 tLocal15;
    tLocal15.n04 = nArg4;
    tLocal15.n00 = nArg3;
    sub_0000000140E068B0(pArg1, pArg2, pLocal14, nArg5, &tLocal15, nArg7);
    return pLocal14;
}
