// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141022420;
struct Object_141022420
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

extern char g_00000001499F61C8[];   // 0x00000001499F61C8
void sub_0000000141013CA0(void*, void*, void*, void*);   // 0x0000000141013CA0

// 0x0000000141022420
void sub_0000000141022420(Object_141022420** pArg1, ...)
{
    sub_0000000141013CA0(g_00000001499F61C8, (void*)"Copy queue flush failed", &(*pArg1)->n04, &(*pArg1)->n00);
}
