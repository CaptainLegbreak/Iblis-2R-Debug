// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098E490;
struct Object_14098E490
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

extern char g_0000000149993868[];   // 0x0000000149993868
void sub_0000000140976F60(void*, void*, void*);   // 0x0000000140976F60

// 0x000000014098E490
void sub_000000014098E490(Object_14098E490** pArg1, ...)
{
    sub_0000000140976F60(g_0000000149993868, (void*)"Invalid top level category for: ", &(*pArg1)->n02);
}
