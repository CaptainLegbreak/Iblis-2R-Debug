// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444967E0;
struct Object_1444967E0
{
    char _unk0x00[0x1B344];
    int n1B344;                             // 0x1B344
    char _unk0x1B348[0xD88];
    int n1C0D0;                             // 0x1C0D0
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xAD0];
    int n1CBA8;                             // 0x1CBA8
    char _unk0x1CBAC[0x14];
    long long n1CBC0;                       // 0x1CBC0
    long long n1CBC8;                       // 0x1CBC8
    char _unk0x1CBD0[0x18];
    int n1CBE8;                             // 0x1CBE8
    char _unk0x1CBEC[0x78];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0x43B0];
    int n21018;                             // 0x21018
    char _unk0x2101C[0xCC];
    long long n210E8;                       // 0x210E8
};

// 0x00000001444967E0
void sub_00000001444967E0(Object_1444967E0* pArg1, int* pArg2, int* pArg3)
{
    if (pArg1->n1CBE8 >= 0)
    {
        *pArg2 = 0;
        *pArg3 = 0x7FFFFFFF;
        return;
    }
    if (pArg1->n1B344 == 0)
    {
        *pArg3 = pArg1->n21018 * 9 / 8;
        *pArg2 = pArg1->n21018 * 7 / 8;
    }
    else if (pArg1->n1CC64 > 1 || pArg1->n1C0D4 != 0 || pArg1->n1C0D0 != 0)
    {
        *pArg3 = pArg1->n21018 * 9 / 8;
        *pArg2 = pArg1->n21018 * 7 / 8;
    }
    else if (pArg1->n1CBA8 == 1)
    {
        if (pArg1->n210E8 >= pArg1->n1CBC0 + pArg1->n1CBC8 >> 1)
        {
            *pArg3 = pArg1->n21018 * 12 / 8;
            *pArg2 = pArg1->n21018 * 6 / 8;
        }
        else if (pArg1->n210E8 <= pArg1->n1CBC0 >> 1)
        {
            *pArg3 = pArg1->n21018 * 10 / 8;
            *pArg2 = (pArg1->n21018 << 2) / 8;
        }
        else
        {
            *pArg3 = pArg1->n21018 * 11 / 8;
            *pArg2 = pArg1->n21018 * 5 / 8;
        }
    }
    else if (pArg1->n1CBA8 == 2)
    {
        *pArg3 = pArg1->n21018 * 11 / 8;
        *pArg2 = (pArg1->n21018 << 1) / 8;
    }
    else
    {
        *pArg3 = pArg1->n21018 * 11 / 8;
        *pArg2 = pArg1->n21018 * 5 / 8;
    }
    *pArg3 += 200;
    *pArg2 -= 200;
    if (*pArg2 < 0)
        *pArg2 = 0;
}
