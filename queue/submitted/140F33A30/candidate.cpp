// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F33A30;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};
struct Object_140F33A30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140D9DB50(void*, void*, int);   // 0x0000000140D9DB50
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140F34360(D2GameStrc*);   // 0x0000000140F34360
void sub_0000000140F3B5C0(void*, void*);   // 0x0000000140F3B5C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F33A30
int sub_0000000140F33A30(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140F33A30* pLocal1 = (Object_140F33A30*)(&pArg1->tState);
    if (pArg1->bNotIntro && pLocal1->n0C && pLocal1->n01 == 1 && !sub_0000000140F34360(pArg1->pGame))
    {
        sub_0000000140D9DB50(pArg1->pGame, pArg2, 18);
        pArg1->ap270[8] = (void*)sub_0000000140F3B5C0;
        pLocal1->n01 = 0;
        pLocal1->n02 = 1;
        pLocal1->n04 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 868);
        return 1;
    }
    return 0;
}
