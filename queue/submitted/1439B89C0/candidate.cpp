// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1439B96F0;
struct Object_1439B89C0;
struct Object_1439B89C0_1;
struct Object_1439B89C0
{
    long long _unk0x00[9];
};
struct Object_1439B89C0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x14];
    int n28;                            // 0x28
    char _unk0x2C[0x14];
    int n40;                            // 0x40
};

extern E8 g_000000014B0E70C0;   // 0x000000014B0E70C0
extern unsigned char g_000000014B0E70C2;   // 0x000000014B0E70C2
extern Object_1439B96F0 g_000000014B0E7120[];   // 0x000000014B0E7120
extern unsigned int g_000000014B0E71F8;   // 0x000000014B0E71F8
void sub_00000001439B96F0();   // 0x00000001439B96F0
void sub_00000001439B9940();   // 0x00000001439B9940

// 0x00000001439B89C0
void sub_00000001439B89C0(E8 nArg1)
{
    if (g_000000014B0E70C0 != nArg1)
    {
        g_000000014B0E70C0 = (E8)(unsigned char)nArg1;
        sub_00000001439B96F0();
        sub_00000001439B9940();
    }
    g_000000014B0E71F8 = (g_000000014B0E71F8 + 1) % 3;
    Object_1439B89C0_1* pLocal1 = (Object_1439B89C0_1*)((Object_1439B89C0*)g_000000014B0E7120 + g_000000014B0E71F8);
    pLocal1->n10 = 0;
    pLocal1->n28 = 0;
    pLocal1->n40 = 0;
    if (!g_000000014B0E70C2)
    {
        sub_00000001439B9940();
    }
}
