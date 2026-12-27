// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140F14290;
struct Object_140F14290_1;
struct Unit;
struct Object_140F14290_1
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
};
struct Object_140F14290
{
    char _unk0x00[0x8];
    Game* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140F1C910(void*, void*);   // 0x0000000140F1C910
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F14290
void sub_0000000140F14290(Object_140F14290* pArg1, Unit* pArg2)
{
    sub_0000000140F1C910(pArg1, &pArg1->n20);
    Object_140F14290_1* pLocal1 = (Object_140F14290_1*)(&pArg1->n20);
    if (pLocal1->n118 && !pLocal1->n119)
        EVENT_SetEvent(pArg1->p08, pArg2, 7, pArg1->p08->n170 + 10, 0, 0, 0);
}
