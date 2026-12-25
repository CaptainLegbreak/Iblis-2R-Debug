// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441D0510;
struct Object_1441D0510
{
    char _unk0x00[0x1C];
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
};

extern int g_0000000148A23430[];   // 0x0000000148A23430

// 0x00000001441D0510
void sub_00000001441D0510(Object_1441D0510* pArg1, int nArg2)
{
    unsigned int nLocal1 = pArg1->n1C;
    switch (pArg1->n20)
    {
    case 0:
        nLocal1 = nLocal1 << 8 & 0xFFFF ^ g_0000000148A23430[(unsigned long long)(nLocal1 >> 8 ^ (unsigned int)nArg2 >> 24)];
    case 8:
        nLocal1 = nLocal1 << 8 & 0xFFFF ^ g_0000000148A23430[(unsigned long long)(nLocal1 >> 8 ^ (unsigned int)nArg2 >> 16 & 0xFF)];
    case 16:
        nLocal1 = nLocal1 << 8 & 0xFFFF ^ g_0000000148A23430[(unsigned long long)(nLocal1 >> 8 ^ (unsigned int)nArg2 >> 8 & 0xFF)];
    case 24:
        pArg1->n1C = nLocal1 << 8 & 0xFFFF ^ g_0000000148A23430[(unsigned long long)(nLocal1 >> 8 ^ nArg2 & 0xFF)];
    }
    pArg1->n20 = 0;
}
