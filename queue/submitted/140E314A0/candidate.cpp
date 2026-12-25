// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140E314A0;
struct UNIT;
struct Unit;
struct Object_140E314A0
{
    Game* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140E08080(void*, int, int);   // 0x0000000140E08080
int sub_0000000140E2A520(void*, void*, UNIT*);   // 0x0000000140E2A520

// 0x0000000140E314A0
int sub_0000000140E314A0(Unit* pArg1, Object_140E314A0* pArg2)
{
    Object_140E314A0* pLocal1 = pArg2;
    if (!sub_0000000140E2A520(pLocal1->p00, pLocal1->p08, (UNIT*)pArg1))
        return 0;
    if (!pLocal1->n18)
        sub_0000000140E08080(pArg1, 1, pLocal1->n1C);
    else
        sub_0000000140E08080(pArg1, 2, pLocal1->n1C);
    EVENT_SetEvent(pLocal1->p00, pArg1, 10, pLocal1->p00->n170 + pLocal1->n20, 0, 0, 0);
    return 1;
}
