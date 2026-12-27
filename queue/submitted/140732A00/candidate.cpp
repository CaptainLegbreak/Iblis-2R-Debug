// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2SkillsTxt D2SkillsTxt;
typedef struct UNIT UNIT;
typedef struct UNIT UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x155];
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_000000014036B240();   // 0x000000014036B240
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_0000000140703330(void*, int, int, int, int);   // 0x0000000140703330
int SKILLS_DoClientSkill(void*, int, int, int, unsigned char);   // 0x00000001407034E0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F5730(void*, int, int);   // 0x00000001409F5730
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00

// 0x0000000140732A00
int sub_0000000140732A00(UNIT* pArg1, int nArg2, int nArg3, UNIT* pArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    int nLocal1;
    UNIT* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    D2SkillsTxt* pLocal10;
    unsigned char nLocal11;
    unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal12, nArg2);
    if (!pLocal10)
        return 0;
    pLocal2 = UnitGetEnemy(pArg1);
    nLocal4 = sub_00000001409F5770(pArg1);
    nLocal5 = sub_00000001409F57A0(pArg1);
    nLocal3 = sub_00000001409F44C0(pArg1);
    if (pArg4)
        sub_00000001409F7A00(pArg1, pArg4);
    else
        sub_00000001409F5730(pArg1, nArg5, nArg6);
    nLocal8 = 0;
    nLocal11 = 0;
    nLocal6 = GetUnitCastId(pArg1);
    nLocal7 = sub_000000014036B240();
    sub_00000001409F65C0((UNIT*)pArg1, nLocal7);
    if (pLocal10->an24[4] & gdwBitMasks[3])
    {
        nLocal9 = 0;
        if (pArg4 && UnitIsDead(pArg4) && StatsGetState_1409D1C80(pArg4, 118))
        {
            nLocal9 = 1;
            SKILLS_GetPassiveState(pArg4, 118, 0);
        }
        nLocal1 = 1;
        if (!sub_0000000140703330(pArg1, nArg2, nArg3, -1, 1))
        {
            goto Label21;
            goto Label21;
        }
        if (nLocal9 != 0)
            SKILLS_GetPassiveState(pArg4, 118, 1);
    }
    if (pLocal10->n17A >= 0)
        sub_0000000140601530(pLocal10->n17A, pArg1, 0, 0, 0);
    if (pLocal10->n17C >= 0 && pLocal10->n17C < DataTablesGetNumOverlays(nLocal12))
        sub_000000014053BCA0(pArg1, pLocal10->n17C, 2, 0, 0, 0, 0);
    nLocal8 = SKILLS_DoClientSkill(pArg1, nArg2, nArg3, nArg7, 0);
Label21:
    sub_00000001409F65C0((UNIT*)pArg1, nLocal6);
    if (pLocal2)
        sub_00000001409F7A00(pArg1, pLocal2);
    else
        sub_00000001409F5730(pArg1, nLocal4, nLocal5);
    UNITS_SetUnitFlag40(pArg1, nLocal3);
    return nLocal8;
}
