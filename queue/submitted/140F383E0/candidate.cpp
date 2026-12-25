// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestArgStrc;
struct D2QuestDataStrc;
struct Object_140C9B880;
struct Object_140DA06A0;
struct UNIT;
struct Object_140F383E0;
struct Object_140F383E0_1;
struct Object_140F383E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
};
struct Object_140F383E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                           // 0x2F0
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
void QUESTS_StateDebug(Object_140DA06A0*, int, void*, int);   // 0x0000000140DA06A0
void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140DA0B20
int sub_0000000140F37A70(D2GameStrc*, void*, void*);   // 0x0000000140F37A70

// 0x0000000140F383E0
void ACT3Q3_Callback03_ChangedLevel(void* pArg1, Object_140F383E0* pArg2)
{
    Object_140F383E0_1* pLocal1 = (Object_140F383E0_1*)pArg1;
    int nLocal2 = pArg2->n28;
    int nLocal3 = pArg2->n30;
    if (nLocal3 == 78 && pLocal1->n11 && !pLocal1->n14)
    {
        pLocal1->n14 = 1;
    }
    if (nLocal2 == 75)
    {
        QUESTS_QuickRemovePlayerGUID((D2QuestDataStrc*)pLocal1, (D2QuestArgStrc*)pArg2);
        if (pLocal1->n14 == 2)
        {
            void* pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
            if (sub_00000001409A5180((void**)pLocal4, pLocal1->n2F0, 0) == 1 || sub_00000001409A5180((void**)pLocal4, pLocal1->n2F0, 15) == 1)
            {
                return;
            }
            QUESTS_StateDebug((Object_140DA06A0*)pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 445);
            SUNIT_IterateUnitsOfType((Object_140C9B880*)pLocal1->p08, 0, 0, (void*)sub_0000000140F37A70);
            return;
        }
        if (pLocal1->n14 == 5)
        {
            pLocal1->n12 = 0;
        }
    }
}
