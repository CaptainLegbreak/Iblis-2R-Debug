// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct Object_1409D5AE0;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void SCMD_SendUnitActionAtPosition(void*, unsigned char, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void*, unsigned char, int, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, unsigned char, int);   // 0x0000000140C79040
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140C82BB0(void*, void*);   // 0x0000000140C82BB0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140CCCE80(void*, void*, void*, void*);   // 0x0000000140CCCE80

// 0x0000000140CCC490
void PLRMSG_SendSkillMode(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal4 = UNITS_GetUsedSkill((UNIT*)pArg2);
    if (!pLocal4)
    {
        return;
    }
    int nLocal5 = SKILLS_GetFlags((D2SkillStrc*)pLocal4);
    if (!(nLocal5 & 4) && pArg2 == CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg3, 0))
    {
        return;
    }
    int nLocal6 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 258);
    void* pLocal7 = SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2);
    int nLocal1 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 260);
    unsigned char nLocal3 = (unsigned char)SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal4, 1, 0);
    unsigned short nLocal2 = 0;
    sub_0000000140CCCE80(pArg1, pArg2, pArg3, pLocal4);
    if (pLocal7 && sub_0000000140C82BB0(pLocal7, pArg3))
    {
        SCMD_SendSkillUseOnUnit(pArg3, 0, nLocal6, (unsigned char)UnitGetType((UNIT*)pLocal7), UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 269), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg2), (unsigned short)UnitGetGameY((UNIT*)pArg2), nLocal2, nLocal3, 0);
        return;
    }
    SCMD_SendUnitActionAtPosition(pArg3, 0, nLocal6, (unsigned short)sub_00000001409F5770(pArg2), (unsigned short)sub_00000001409F57A0(pArg2), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg2), (unsigned short)UnitGetGameY((UNIT*)pArg2), nLocal2, nLocal3, 0);
}
