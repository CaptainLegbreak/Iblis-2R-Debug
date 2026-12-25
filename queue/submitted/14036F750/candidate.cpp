// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14036F750;
struct Object_14036F750
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2C54C;   // 0x0000000149D2C54C
bool sub_000000014036F070();   // 0x000000014036F070
void sub_00000001404D6000(int);   // 0x00000001404D6000
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x000000014036F750
unsigned char sub_000000014036F750(Object_14036F750* pArg1)
{
    if (!sub_000000014036F070())
        return 0;
    if (gfGameRunning == 0)
        return 0;
    int nLocal1 = pArg1->n10;
    g_0000000149D2C54C += nLocal1;
    if (sub_0000000143AAECE0(g_0000000149D2C54C) >= 120)
    {
        sub_00000001404D6000(g_0000000149D2C54C / 120);
        g_0000000149D2C54C = 0;
    }
    return 1;
}
