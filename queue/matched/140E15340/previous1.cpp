// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E15340;
struct Object_140E15340_1;
struct Object_140E15340_2;
struct Object_140E15340
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140E15340_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};
struct Object_140E15340_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E15290(void*, void*, void*);   // 0x0000000140E15290

// 0x0000000140E15340
void ACT5Q5_Callback02_NpcDeactivate(void* pArg1, Object_140E15340* pArg2)
{
    if ((unsigned short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 149) == 515)
    {
        Object_140E15340_1* pLocal1 = (Object_140E15340_1*)pArg1;
        Object_140E15340_2* pLocal2 = (Object_140E15340_2*)(&pLocal1->n20);
        if (pLocal2->n01 == 1)
        {
            pLocal1->n1C = 0;
            QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, 1);
            pLocal2->n01 = 0;
        }
    }
}
