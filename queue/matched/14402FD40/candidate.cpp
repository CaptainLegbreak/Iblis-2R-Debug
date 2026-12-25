// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14402FD40;
struct Object_14402FD40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern Object_14402FD40* g_000000014B84E6E8;   // 0x000000014B84E6E8

// 0x000000014402FD40
int sub_000000014402FD40()
{
    if (!g_000000014B84E6E8)
        return 0;
    return g_000000014B84E6E8->n04;
}
