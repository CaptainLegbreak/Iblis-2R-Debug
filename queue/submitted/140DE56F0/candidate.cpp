// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CurseStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140DE56F0;
struct UNIT;
struct Object_140DE56F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    D2SkillsTxt* p10;                       // 0x10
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
    void* _unk0x28[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
    short nA2;                              // 0xA2
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x7];
    unsigned char nAC;                      // 0xAC
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, short const*, short const*, int);   // 0x0000000140BF4AA0
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
void sub_0000000140DE55B0(void*, void*, void*);   // 0x0000000140DE55B0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470

// 0x0000000140DE56F0
void sub_0000000140DE56F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DE56F0* pArg4)
{
    D2CurseStrc tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p00 = pArg2;
    tLocal1.p08 = pArg3;
    tLocal1.n10 = pArg4->n04;
    tLocal1.n14 = pArg4->n08;
    tLocal1.n18 = pArg4->n0C;
    tLocal1.n1C = -1;
    tLocal1.n20 = 0;
    tLocal1.n24 = pArg4->p10->nA2;
    void* pLocal2 = sub_0000000140BF07A0(&tLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = GetUnitCastId(pArg2);
    unsigned char nLocal4 = pArg1->nDataSet;
    int nLocal5 = sub_0000000140BF4DB0(nLocal4, pLocal2, nLocal3);
    StatListSetStat(pArg1->nDataSet, pLocal2, 350, pArg4->n04, 0);
    StatListSetStat(pArg1->nDataSet, pLocal2, 351, pArg4->n08, 0);
    StatListSetStat(pArg1->nDataSet, pLocal2, 202, nLocal5, 0);
    sub_0000000140E55470(pArg2, pLocal2, pArg4->p10, pArg4->n04, pArg4->n08);
    sub_0000000140BF4AA0(pArg1, pArg3, pArg4->n04, pArg4->n08, nLocal5, 1, pArg4->p10->nA0, (short const*)(&pArg4->p10->nA4), (short const*)(&pArg4->p10->nAC), 4);
    int nLocal6 = UnitGetType(pArg2);
    unsigned char nLocal7 = pArg1->nDataSet;
    StatListSetStat(nLocal7, pLocal2, 353, nLocal6, 0);
    int nLocal8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x790);
    unsigned char nLocal9 = pArg1->nDataSet;
    StatListSetStat(nLocal9, pLocal2, 354, nLocal8, 0);
    sub_0000000140DE55B0(pArg2, pArg3, pArg4->p10);
}
