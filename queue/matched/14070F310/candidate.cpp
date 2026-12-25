// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    PMODE_CAST = 10,
};
struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_14070F310;
struct Object_1409D5AE0;
struct Object_1409DCB60;
struct UNIT;
struct Object_14070F310
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
struct UNIT
{
    char _unk0x00[0x40];
    void* hAnimSequence;                    // 0x40
    char _unk0x48[0x14];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
    short n68;                              // 0x68
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014039D190(void*);   // 0x000000014039D190
int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
void sub_0000000140703CB0(UNIT*, int, int);   // 0x0000000140703CB0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409DCB60(Object_1409DCB60*, int);   // 0x00000001409DCB60
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0

// 0x000000014070F310
void sub_000000014070F310(UNIT* hUnit, int nArg2)
{
    int nLocal1 = 0;
    D2SkillStrc* pLocal2 = nullptr;
    if (sub_000000014039D190(hUnit))
    {
        if (!sub_0000000142AB94A0())
        {
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
            D2_ASSERT(!hUnit->hAnimSequence);
#line 862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
            D2_ASSERT(UnitGetMode(hUnit) == PMODE_CAST);
        }
        int nLocal3 = hUnit->dwFrameCountPrecise - hUnit->nSeqCurrentFramePrecise;
        int nLocal4 = hUnit->n68;
        if (nLocal4 > 0)
            nLocal1 = (nLocal3 - 1) / nLocal4;
        if (sub_0000000140369580())
            pLocal2 = UNITS_GetUsedSkill(hUnit);
    }
    Object_14070F310 tLocal5;
    memset(&tLocal5, 0, 56);
    tLocal5.n00 = UnitGetGameX(hUnit);
    tLocal5.n08 = UnitGetGameY(hUnit);
    sub_000000014049C1C0(25, hUnit, &tLocal5, 0, 0);
    sub_00000001409E8B00(sub_00000001409F41F0(hUnit), 0);
    if (hUnit == UnitGetControl(sub_0000000140367E00()) && UnitGetMode((UNIT const*)hUnit) == 13)
    {
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
        D2_ASSERT(!hUnit->hAnimSequence);
        int nLocal6 = hUnit->n68;
        int nLocal7 = nLocal1 * nLocal6;
        if (nLocal7 < hUnit->dwFrameCountPrecise)
            hUnit->nSeqCurrentFramePrecise = hUnit->dwFrameCountPrecise - nLocal7 - 1;
        if (pLocal2 && sub_00000001409DCB60((Object_1409DCB60*)hUnit, 0) <= hUnit->nSeqCurrentFramePrecise >> 8)
        {
            int nLocal8 = SkillsGetLevel(hUnit, (Object_1409D5AE0*)pLocal2, 1, 0);
            int nLocal9 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 909);
            sub_0000000140703CB0(hUnit, nLocal9, nLocal8);
        }
    }
}
