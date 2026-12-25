// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0F2D0;
struct Object_142F0F2D0
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};

extern char g_0000000149A71228[];   // 0x0000000149A71228
void sub_0000000141049960(void*, void*, void*);   // 0x0000000141049960

// 0x0000000142F0F2D0
void sub_0000000142F0F2D0(Object_142F0F2D0** pArg1, ...)
{
    sub_0000000141049960(g_0000000149A71228, (void*)"Next task has pending transitions but has no command list?", &(*pArg1)->n238);
}
