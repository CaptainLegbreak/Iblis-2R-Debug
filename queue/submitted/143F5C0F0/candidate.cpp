// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F5C0F0;
struct Object_143F5C0F0
{
    char _unk0x00[0xD5C];
    unsigned char nD5C;                     // 0xD5C
};

extern char g_0000000149C91CC8[];   // 0x0000000149C91CC8
void sub_0000000143F5B5C0(void*, void*, void*);   // 0x0000000143F5B5C0

// 0x0000000143F5C0F0
void sub_0000000143F5C0F0(Object_143F5C0F0** pArg1, ...)
{
    sub_0000000143F5B5C0(g_0000000149C91CC8, (void*)"ShouldDisplay() reported active types that don't exist", &(*pArg1)->nD5C);
}
