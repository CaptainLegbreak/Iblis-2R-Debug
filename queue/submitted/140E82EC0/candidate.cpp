// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2HoverTextStrc;
struct Game;
struct UNIT;
struct Unit;
struct Game
{
    char _unk0x00[0x170];
    unsigned int n170;                      // 0x170
};

void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
// iblis: differs the types here are placeholders, and the code is the same
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E82EC0
void sub_0000000140E82EC0(Game* pArg1, UNIT* pArg2)
{
    D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg2);
    if (pLocal1)
    {
        unsigned int nLocal2 = sub_0000000140B193E0((D2HoverTextStrc*)pLocal1);
        if (nLocal2 <= pArg1->n170)
        {
            sub_0000000140B19370(pLocal1);
            sub_00000001409F3B40(pArg2, nullptr);
            sub_00000001409F48D0(pArg2, 1);
            return;
        }
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 6, nLocal2, 0, 0, 0);
    }
}
