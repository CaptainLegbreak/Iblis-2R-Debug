// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DB330;
struct Object_1439DB330
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

extern Object_1439DB330* g_000000014B0E8DE0;   // 0x000000014B0E8DE0
bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80

// 0x00000001439DB330
bool sub_00000001439DB330()
{
    void* pLocal1 = &g_000000014B0E8DE0->n30;
    return sub_000000014033EA80(pLocal1, 0);
}
