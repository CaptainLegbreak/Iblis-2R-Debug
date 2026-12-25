// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7F00;
struct Object_1439D7F00_1;
struct Object_1439D7F00_1
{
    char _unk0x00[0x10];
};
struct Object_1439D7F00
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};

extern int g_000000014B0E82E0[];   // 0x000000014B0E82E0
extern Object_1439D7F00_1 g_000000014B0E8360[];   // 0x000000014B0E8360
void sub_00000001439D7C20(void*, void*, void*, void*);   // 0x00000001439D7C20

// 0x00000001439D7F00
void sub_00000001439D7F00(void* pArg1, Object_1439D7F00* pArg2)
{
    long long nLocal1 = (pArg2->n06 >> 9 & 0x7F) + 1;
    long long nLocal2 = (long long)(nLocal1 == 1 ? (void*)4 : (void*)(nLocal1 * 16 << 1));
    unsigned long long nLocal3 = (unsigned long long)(unsigned int)(g_000000014B0E82E0[nLocal1 - 1] << 3) / nLocal2;
    unsigned long long nLocal4 = (nLocal1 == 1 ? 64 : 8) << 3;
    sub_00000001439D7C20(pArg1, &g_000000014B0E8360[nLocal1 - 1], pArg2, (void*)(nLocal3 > nLocal4 ? nLocal3 : nLocal4));
}
