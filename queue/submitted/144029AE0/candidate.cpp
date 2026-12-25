// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144029AE0;
struct Object_144029AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x13F3];
    int n13FC;                              // 0x13FC
};

extern unsigned char g_000000014B84E4EC;   // 0x000000014B84E4EC
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000144029AE0
bool sub_0000000144029AE0(Object_144029AE0* pArg1)
{
    if (pArg1->n13FC != 0)
        return false;
    if (g_000000014B84E4EC)
        return false;
    return !sub_00000001403975D0(&pArg1->n08);
}
