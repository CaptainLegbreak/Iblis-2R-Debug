// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void sub_00000001409E9E80(D2DynamicPathStrc*, int);   // 0x00000001409E9E80
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void sub_0000000140BE7B20(void*, UNIT*);   // 0x0000000140BE7B20
void PLRMODE_StartXY_Neutral(void*, void*, int, int, int);   // 0x0000000140BE87B0
// iblis: differs the caller passes 5 arguments
void sub_0000000140BE9730(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BE9730
// iblis: differs the caller passes 5 arguments

// 0x0000000140BEA8C0
void sub_0000000140BEA8C0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    switch (nLocal1)
    {
    case 7:
    case 8:
    case 11:
        sub_0000000140BE7A20((D2GameStrc*)pArg1, (UNIT*)pArg2);
        sub_0000000140BE7B20(pArg1, (UNIT*)pArg2);
        break;
    default:
    {
        void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg2);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x80A);
            unsigned char nLocal4 = pArg1->gameVersion;
            D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
            if (pLocal5 && pLocal5->a24[2] & ((int*)gdwBitMasks)[2])
            {
                sub_0000000140BE7A20((D2GameStrc*)pArg1, (UNIT*)pArg2);
                sub_0000000140BE7B20(pArg1, (UNIT*)pArg2);
            }
        }
    }
    }
    switch (nLocal1)
    {
    case 19:
        sub_00000001409E9E80((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg2), 0);
        PLRMODE_ChangeModeToCoords(pArg1, pArg2, 0, 4, -1, 0, 0, 0);
        return;
    case 0:
        sub_0000000140BE9730((D2GameStrc*)pArg1, (UNIT*)pArg2, 17, 0, 0);
        return;
    default:
        PLRMODE_StartXY_Neutral(pArg1, pArg2, 1, 0, 0);
    }
}
