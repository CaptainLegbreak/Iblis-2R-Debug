// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C878A0;
struct Object_140C878A0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void sub_000000014090C490(unsigned char, void*, void*);   // 0x000000014090C490
void sub_000000014090C850(unsigned char, void*, void*);   // 0x000000014090C850
void* sub_0000000140C82120(void*);   // 0x0000000140C82120

// 0x0000000140C878A0
void sub_0000000140C878A0(void* ptClient, void* pArg2, void* pArg3)
{
#line 1017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    Object_140C878A0* ptGame = (Object_140C878A0*)sub_0000000140C82120(ptClient);
#line 1019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
    sub_000000014090C850(ptGame->n106, pArg3, pArg2);
    sub_000000014090C490(ptGame->n106, pArg3, pArg2);
}
