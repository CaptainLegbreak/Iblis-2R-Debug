// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE6E0;
struct Object_1413AE6E0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0

// 0x00000001413AE6E0
bool sub_00000001413AE6E0(Object_1413AE6E0* pArg1)
{
    return sub_000000014066A6C0(&pArg1->nC0, g_0000000145C6B138);
}
