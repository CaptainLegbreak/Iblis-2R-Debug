// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct UNIT;
struct Object_140F2F7D0;
struct Object_140F2F7D0_1;
struct Object_140F2F7D0_2;
struct Object_140F2F7D0_4;
struct Object_140F2F7D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140F2F7D0_1
{
    Object_140F2F7D0* p00;              // 0x00
};
struct Object_140F2F7D0_2
{
    Object_140F2F7D0_1* p00;            // 0x00
    Object_140F2F7D0_4* p08;            // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;               // 0x14
};
struct Object_140F2F7D0_4
{
    D2QuestDataStrc* p00;               // 0x00
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F2F7D0
void sub_0000000140F2F7D0(Object_140F2F7D0_2* pArg1)
{
    if (!UnitGetMode((UNIT const*)pArg1->p00->p00->p08) && !pArg1->p08->p00->fState)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1->p08->p00, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 179);
    }
}
