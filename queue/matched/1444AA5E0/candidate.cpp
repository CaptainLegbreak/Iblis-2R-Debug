// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AA5E0;
struct Object_1444AA5E0
{
    char _unk0x00[0x63E0];
    int n63E0;                          // 0x63E0
    int n63E4;                          // 0x63E4
};

extern char g_000000014B8923D0[];   // 0x000000014B8923D0
extern char g_000000014B8927D0[];   // 0x000000014B8927D0

// 0x00000001444AA5E0
void sub_00000001444AA5E0(void* pArg1, Object_1444AA5E0* pArg2, int nArg3)
{
    pArg2->n63E0 = ((int*)g_000000014B8923D0)[nArg3];
    pArg2->n63E4 = ((int*)g_000000014B8927D0)[nArg3];
}
