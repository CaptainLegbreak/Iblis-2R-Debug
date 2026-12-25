// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F1740;
struct Object_1443F1740
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};

extern short g_0000000148A48060[];   // 0x0000000148A48060
extern Object_1443F1740* g_0000000149CBBD90;   // 0x0000000149CBBD90
extern int* g_0000000149CBBD98;   // 0x0000000149CBBD98
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443F1740
int sub_00000001443F1740(int nArg1, short* pArg2, int* pArg3)
{
    if (nArg1 >= 67 || nArg1 <= -67)
    {
        *pArg2 = 10;
        short nLocal1 = (short)(sub_0000000143AAECE0(nArg1) - 67);
        return g_0000000148A48060[nLocal1 & 0xFF] + pArg3[nLocal1 >> 8];
    }
    *pArg2 = g_0000000149CBBD90[nArg1].n00;
    return g_0000000149CBBD98[nArg1];
}
