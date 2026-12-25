// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140D919D0;
struct Object_140D99D20;
struct Unit;
struct Object_140D919D0
{
    Game* p00;                              // 0x00
    Unit* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140D99D20(Object_140D99D20*, void*);   // 0x0000000140D99D20

// 0x0000000140D919D0
void sub_0000000140D919D0(Object_140D919D0* pArg1)
{
    EVENT_SetEvent(pArg1->p00, pArg1->p08, 8, pArg1->p00->n170 + (int)sub_0000000140491090(sub_0000000140D99D20((Object_140D99D20*)pArg1->p00, pArg1->p10), 250) + 25, 0, 0, 0);
}
