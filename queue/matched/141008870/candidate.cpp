// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141008870;
struct Object_141008870
{
    char _unk0x00[0x10];
};

extern Object_141008870 g_000000014A9EA048;   // 0x000000014A9EA048
extern float g_000000014A9EA058;   // 0x000000014A9EA058
extern float g_000000014A9EA05C;   // 0x000000014A9EA05C
extern float g_000000014A9EA060;   // 0x000000014A9EA060
void sub_000000014100B9B0(void*);   // 0x000000014100B9B0

// 0x0000000141008870
void sub_0000000141008870(Object_141008870* pArg1, float fArg2, float fArg3, float fArg4)
{
    g_000000014A9EA048 = *pArg1;
    g_000000014A9EA058 = fArg2;
    g_000000014A9EA05C = fArg3;
    g_000000014A9EA060 = fArg4;
    sub_000000014100B9B0(&g_000000014A9EA048);
}
