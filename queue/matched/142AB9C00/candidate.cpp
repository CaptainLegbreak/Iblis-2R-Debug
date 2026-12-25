// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AB9C00;
struct Object_142AB9C00
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};

extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void sub_0000000142AB9A50(void*, unsigned char);   // 0x0000000142AB9A50
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000142AE29E0(void*);   // 0x0000000142AE29E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142AB9C00
void sub_0000000142AB9C00(void* pArg1, int nArg2, unsigned char nArg3)
{
    sub_0000000142AB9A50(pArg1, nArg3);
    if (!nArg3)
    {
        Object_142AB9C00* pLocal1 = (Object_142AB9C00*)sub_0000000142AE29E0(g_000000014AFC1A30);
        pLocal1->nB8 = nArg2;
    }
}
