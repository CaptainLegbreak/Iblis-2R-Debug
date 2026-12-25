// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E09D50;
struct Object_140E09D50_1;
struct Object_140E09D50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E09D50_1
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xFF];
    int n11C;                           // 0x11C
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E11290(void*, void*, void*);   // 0x0000000140E11290

// 0x0000000140E09D50
void sub_0000000140E09D50(Object_140E09D50* pArg1)
{
    Object_140E09D50_1* pLocal1 = (Object_140E09D50_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 33);
    if (pLocal1)
    {
        pLocal1->n11C = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x708);
        if (pLocal1->n11 && pLocal1->n13 < 2)
        {
            pLocal1->n1C = 0;
            QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 2, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, 1);
        }
    }
}
