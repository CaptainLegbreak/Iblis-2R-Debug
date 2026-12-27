// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E13410;
struct Object_140E13410_1;
struct Object_140E13410_2;
struct Object_140E13410_3;
struct Object_140E13410_4;
// passed by value
struct Value_140E13410
{
    Value_140E13410(const Value_140E13410&);
    unsigned char a00[2];
};
struct Object_140E13410
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140E13410_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140E13410_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E13410_3
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
};
struct Object_140E13410_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_DeleteItem(void*, void*, int, Value_140E13410);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140E13410 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140E13410
void ACT5Q3_Callback14_PlayerJoinedGame(void* pArg1, Object_140E13410_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 0) || sub_00000001409A5180((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 1))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20656369, sub_0000000140E1D750((unsigned char)nLocal1));
        }
        if (!sub_00000001409A5180((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 8) || sub_00000001409A5180((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 7))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20327274, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20656369))
    {
        Object_140E13410_2* pLocal14 = (Object_140E13410_2*)pArg1;
        Object_140E13410_3* pLocal15 = (Object_140E13410_3*)(&pLocal14->n20);
        ++pLocal15->nD8;
    }
    Object_140E13410_4* pLocal16 = (Object_140E13410_4*)pArg1;
    if (!pLocal16->n11 || pLocal16->n14 >= 5)
    {
        D2QuestDataStrc* pLocal17 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pLocal16->p08, 34);
        if (pLocal17 && pLocal17->bNotIntro)
        {
            void* pLocal18 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
            if (!sub_00000001409A5180((void**)pLocal18, 37, 1) && !sub_00000001409A5180((void**)pLocal18, 37, 6) && !sub_00000001409A5180((void**)pLocal18, 37, 0))
            {
                sub_00000001409A5220((void**)pLocal18, 38, 14);
            }
        }
    }
}
