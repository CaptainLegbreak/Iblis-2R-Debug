// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14036F8F0;
struct Object_14036F8F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

extern int gfGameRunning;   // 0x0000000149D2BB08
bool sub_000000014036F070();   // 0x000000014036F070
bool sub_00000001404D5F40(unsigned short, unsigned char);   // 0x00000001404D5F40

// 0x000000014036F8F0
unsigned char sub_000000014036F8F0(Object_14036F8F0* pArg1)
{
    if (!sub_000000014036F070() || gfGameRunning == 0)
        return 0;
    unsigned short nLocal1 = 0xFFFF;
    switch (pArg1->n10)
    {
    case 8:
        nLocal1 = 257;
        break;
    case 16:
        nLocal1 = 258;
    }
    if (nLocal1 == 0xFFFF)
        return 0;
    return sub_00000001404D5F40(nLocal1, 1);
}
