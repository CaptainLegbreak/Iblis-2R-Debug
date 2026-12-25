// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A8500;
struct Object_1436BE880;
struct Object_1436BE880
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

extern char g_0000000149AE1B30[];   // 0x0000000149AE1B30
extern unsigned int g_000000014B07C0C4;   // 0x000000014B07C0C4
extern unsigned char g_000000014B07C0C8;   // 0x000000014B07C0C8
int sub_0000000143687080(void*, void*, void*);   // 0x0000000143687080
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500

// 0x00000001436BE880
int sub_00000001436BE880(void* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    nLocal1 = sub_0000000143687080(pArg1, pArg2, (void*)4);
    if (nLocal1 != 4)
        return nLocal1;
    if (!g_000000014B07C0C8)
    {
        Object_1436BE880 tLocal2;
        Object_1436A8500 tLocal3;
        tLocal2 = *(Object_1436BE880*)sub_00000001436A8500(&tLocal3);
        sub_0000000143694A40(pArg1, g_0000000149AE1B30);
        g_000000014B07C0C4 += tLocal2.n08 + tLocal2.n00;
        g_000000014B07C0C4 = g_000000014B07C0C4 * 0x41C64E6D + 0x3039;
        g_000000014B07C0C4 = g_000000014B07C0C4 * 0x41C64E6D + 0x3039;
        g_000000014B07C0C4 = g_000000014B07C0C4 * 0x41C64E6D + 0x3039;
        g_000000014B07C0C8 = 1;
    }
    g_000000014B07C0C4 = g_000000014B07C0C4 * 0x41C64E6D + 0x3039;
    unsigned int nLocal4 = g_000000014B07C0C4;
    *pArg2 = nLocal4 << 16 | nLocal4 >> 16 & 0xFFFF;
    return 0;
}
