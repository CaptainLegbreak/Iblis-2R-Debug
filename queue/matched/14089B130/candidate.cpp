// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_14089B130;
struct UNIT;
struct Object_14089B130
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014089B800(UNIT*);   // 0x000000014089B800
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x000000014089B130
int sub_000000014089B130(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = (UNIT*)sub_000000014089B800(pArg1);
    if (!pLocal3)
        return 0;
    Object_14089B130* pLocal4 = (Object_14089B130*)sub_00000001403A83B0(nLocal1, UNITS_GetUnitClassId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp", 637));
    if (!pLocal4)
        return 0;
    int nLocal5 = pLocal2->an140[0];
    switch (Byte(pLocal4->n0C))
    {
    case Byte(1):
        nLocal5 = pLocal2->an140[1];
        break;
    case Byte(3):
        nLocal5 = pLocal2->an140[2];
    }
    if (nLocal5 < 0)
        return 1;
    if (nLocal5 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    Object_14057F5D0 tLocal6;
    sub_000000014057F5D0(&tLocal6);
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 0x2000;
    tLocal6.p08 = pArg1;
    tLocal6.p10 = pLocal3;
    tLocal6.n3C = nArg2;
    tLocal6.n40 = nArg3;
    tLocal6.n20 = nLocal5;
    void* pLocal7 = sub_000000014061AB90(&tLocal6, 0);
    if (!pLocal7)
        return 0;
    return 1;
}
