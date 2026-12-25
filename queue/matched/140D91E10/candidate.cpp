// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140D91E10;
struct Object_140D91E10_1;
struct UNIT;
struct Unit;
struct Object_140D91E10_1
{
    char _unk0x00[0xFE];
    unsigned char anFE[1];                  // 0xFE
};
struct Object_140D91E10
{
    Game* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    Object_140D91E10_1* p20;                // 0x20
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140D91E10
void sub_0000000140D91E10(Object_140D91E10* pArg1)
{
    if (pArg1->p20->anFE[2] && !UNITS_GetUnitMode((UNIT const*)pArg1->p08) && !pArg1->p20->anFE[0])
        UNITS_ChangeAnimMode(pArg1->p08, 2);
    EVENT_SetEvent(pArg1->p00, (Unit*)pArg1->p08, 0, pArg1->p00->n170 + 25, 0, 0, 0);
}
