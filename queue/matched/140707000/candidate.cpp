// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_14057F5D0;
struct Object_140707000;
struct UNIT;
struct Object_140707000
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x40];
};
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
    int an190[1];                           // 0x190
};

int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x0000000140707000
int sub_0000000140707000(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal2->an140[0];
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        int nLocal4;
        int nLocal5;
        if (!sub_0000000140704960(pArg1, &nLocal5, &nLocal4))
            return 0;
        int nLocal6 = sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pLocal2->an190[0], nArg2, nArg3);
        nLocal6 = nLocal6 < 1 ? 1 : nLocal6;
        Object_14057F5D0 tLocal7;
        sub_000000014057F5D0(&tLocal7);
        memset(&tLocal7, 0, 152);
        tLocal7.n00 = 0x8020;
        tLocal7.n20 = nLocal3;
        tLocal7.p08 = pArg1;
        tLocal7.p10 = pArg1;
        tLocal7.n3C = nArg2;
        tLocal7.n40 = nArg3;
        tLocal7.n2C = nLocal5;
        tLocal7.n30 = nLocal4;
        tLocal7.n5C = nLocal6;
        sub_000000014061AB90(&tLocal7, 0);
    }
    if (UnitGetControl(sub_0000000140367E00()) != pArg1 && StatsGetState(pArg1, 216))
    {
        Object_140707000 tLocal8;
        if ((tLocal8.p00 = pArg1)->p40)
        {
            sub_00000001409F9160(pArg1, 8);
            UNITS_SetFrameCount(pArg1, 7);
        }
        else
            sub_00000001409F5610(pArg1, UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1) - 2);
    }
    return 1;
}
