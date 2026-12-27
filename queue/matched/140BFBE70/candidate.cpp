// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140914970;
struct Object_1409D5AE0;
struct Object_1409F65C0;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];               // 0x24
    char _unk0x25[0x7B];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void* sub_00000001409148A0(void*);   // 0x00000001409148A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914970(Object_140914970*, int, int);   // 0x0000000140914970
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_00000001409165B0(void*, int);   // 0x00000001409165B0
void sub_0000000140916670(void*, int);   // 0x0000000140916670
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140BF59E0(void*, void*, int, int, int, int, int);   // 0x0000000140BF59E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BFBBD0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140BFBBD0

// 0x0000000140BFBE70
void sub_0000000140BFBE70(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return;
    if (!(pLocal1->a24[0] & gdwBitMasks[5]))
        return;
    if (pLocal1->nA0 < 0 || pLocal1->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
        return;
    Object_1409D5AE0* pLocal2 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, nArg3, 0);
    if (!pLocal2)
        return;
    int nLocal3 = SkillsGetLevel(pArg2, pLocal2, 1, 0);
    if (nLocal3 <= 0)
        return;
    int nLocal4 = GameGetNextCastId(pArg1);
    if (pLocal1->a24[1] & gdwBitMasks[7])
    {
        int nLocal5 = GetUnitCastId(pArg2);
        sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal4);
        UNITS_SetFlag(pArg2, 0x20000000, 1);
        sub_0000000140BF59E0(pArg1, pArg2, nArg3, nLocal3, 1, 1, 0);
        UNITS_SetFlag(pArg2, 0x20000000, 0);
        sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal5);
    }
    else
    {
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal1->nA0);
        if (!pLocal6)
        {
            int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xEDC);
            int nLocal8 = UnitGetType(pArg2);
            pLocal6 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal8, nLocal7);
        }
        if (pLocal6)
        {
            int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xEE4);
            int nLocal10 = UnitGetType(pArg2);
            sub_0000000140914970((Object_140914970*)pLocal6, nLocal10, nLocal9);
            sub_00000001409148A0(pLocal6);
            sub_0000000140914A40((D2StatListStrc*)pLocal6, pLocal1->nA0);
            sub_00000001409165B0(pLocal6, nArg3);
            sub_0000000140916670(pLocal6, nLocal3);
            sub_0000000140911120(pArg2, pLocal6, 1);
            SKILLS_GetPassiveState(pArg2, pLocal1->nA0, 1);
            StatListSetStat(pArg1->gameVersion, pLocal6, 350, nArg3, 0);
            StatListSetStat(pArg1->gameVersion, pLocal6, 351, nLocal3, 0);
            StatListSetStat(pArg1->gameVersion, pLocal6, 202, nLocal4, 0);
        }
    }
    sub_0000000140BFBBD0(pArg1, pArg2, nArg3, nLocal3, nLocal4, 1);
}
