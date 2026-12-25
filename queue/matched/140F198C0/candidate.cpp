// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140D81190;
struct Object_140F198C0;
struct Quest;
struct UNIT;
struct Object_140F198C0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0xE];
    unsigned char n46;                      // 0x46
    unsigned char n47;                      // 0x47
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x1];
    int n54;                                // 0x54
    char _unk0x58[0xA];
    unsigned char n62;                      // 0x62
};
struct Quest
{
    char _unk0x00[0x8];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void sub_0000000140D81190(Object_140D81190*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
int sub_0000000140F183C0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F183C0
bool sub_0000000140F19870(void*, void*);   // 0x0000000140F19870

// 0x0000000140F198C0
void sub_0000000140F198C0(Quest* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_140F198C0* pLocal1 = (Object_140F198C0*)(&pArg1->n20);
    if (pLocal1->n48 == 1)
    {
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg1->p08, 2, pLocal1->n34);
        if (pLocal2 && UNITS_GetUnitClassId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 641) == 26)
        {
            if (UNITS_GetUnitMode((UNIT const*)pLocal2) != 3)
            {
                UNITS_ChangeAnimMode(pLocal2, 3);
                pLocal1->n54 = 3;
            }
        }
        else
            pLocal1->n54 = 3;
    }
    else
        pLocal1->n54 = 3;
    if (pLocal1->n47 == 1)
    {
        UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit(pArg1->p08, 2, pLocal1->n30);
        if (pLocal3)
            UNITS_ChangeAnimMode(pLocal3, 1);
    }
    if (nArg2)
    {
        if (!pLocal1->n46)
        {
            pLocal1->n46 = 1;
            QUESTS_CreateTimer(pArg1, (void*)sub_0000000140F19870, 1);
        }
    }
    else if (nArg3)
        SUNIT_IterateUnitsOfType((D2GameStrc*)pArg1->p08, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F183C0);
    if (nArg3)
    {
        if (!pLocal1->n62)
            sub_0000000140D81190((Object_140D81190*)pArg1->p08, 1, 146, 0);
        if (!pLocal1->n51)
            pLocal1->n52 = 1;
    }
    pLocal1->n50 = 1;
}
