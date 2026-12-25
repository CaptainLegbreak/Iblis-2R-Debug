// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B254C0;
struct Object_144B254C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149CD9420[];   // 0x0000000149CD9420
void sub_0000000144B24EB0(void*, void*);   // 0x0000000144B24EB0

// 0x0000000144B254C0
void sub_0000000144B254C0(Object_144B254C0** pArg1, ...)
{
    sub_0000000144B24EB0(g_0000000149CD9420, &(*pArg1)->n08);
}
