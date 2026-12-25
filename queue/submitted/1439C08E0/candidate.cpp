// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C08E0;
struct Object_1439C08E0
{
    int n00;                                // 0x00
    char _unk0x04[0xBC];
    unsigned char nC0;                      // 0xC0
};

extern void* g_000000014B085C10;   // 0x000000014B085C10
extern void* g_000000014B0E73A8;   // 0x000000014B0E73A8
void* sub_000000014298EB80();   // 0x000000014298EB80
int sub_000000014299B7F0();   // 0x000000014299B7F0
void sub_00000001436EDD70(void*, void*, int);   // 0x00000001436EDD70

// 0x00000001439C08E0
unsigned char sub_00000001439C08E0()
{
    Object_1439C08E0* pLocal1 = (Object_1439C08E0*)sub_000000014298EB80();
    if (pLocal1->n00 & 0x20)
        return 0;
    int nLocal2 = sub_000000014299B7F0();
    if (nLocal2 == -1 || pLocal1->nC0)
        sub_00000001436EDD70(g_000000014B0E73A8, nullptr, 0);
    else
        sub_00000001436EDD70(g_000000014B0E73A8, g_000000014B085C10, 0);
    return 1;
}
