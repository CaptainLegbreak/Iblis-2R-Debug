// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D7050;
struct Object_1443D7050
{
    char _unk0x00[0x1CB7C];
    unsigned int n1CB7C;                    // 0x1CB7C
    char _unk0x1CB80[0x24];
    int n1CBA4;                             // 0x1CBA4
    char _unk0x1CBA8[0x68];
    int n1CC10;                             // 0x1CC10
    char _unk0x1CC14[0x4];
    int n1CC18;                             // 0x1CC18
    char _unk0x1CC1C[0x29C];
    unsigned int n1CEB8;                    // 0x1CEB8
    char _unk0x1CEBC[0x41A0];
    int n2105C;                             // 0x2105C
    char _unk0x21060[0x24];
    int n21084;                             // 0x21084
    int n21088;                             // 0x21088
    int n2108C;                             // 0x2108C
    char _unk0x21090[0x8];
    double d21098;                          // 0x21098
    char _unk0x210A0[0x38];
    double d210D8;                          // 0x210D8
    char _unk0x210E0[0x3EE0];
    int n24FC0;                             // 0x24FC0
};

// 0x00000001443D7050
void sub_00000001443D7050(Object_1443D7050* pArg1, double dArg2)
{
    if (0.1 > dArg2)
        dArg2 = 30.0;
    pArg1->d210D8 = dArg2;
    pArg1->d21098 = dArg2;
    pArg1->n21084 = (int)((double)pArg1->n1CB7C / pArg1->d21098);
    pArg1->n21088 = pArg1->n21084;
    pArg1->n2108C = pArg1->n21088 * pArg1->n1CC10 / 100;
    pArg1->n2105C = (int)(pArg1->d21098 / 2.0) + 2;
    if (pArg1->n2105C < 12)
        pArg1->n2105C = 12;
    pArg1->n24FC0 = pArg1->n1CEB8 >> 1;
    if (pArg1->n1CC18 != 0 && pArg1->n1CBA4 != 0)
    {
        if (pArg1->n2105C > pArg1->n1CBA4 - 1)
            pArg1->n2105C = pArg1->n1CBA4 - 1;
        if (pArg1->n24FC0 > pArg1->n1CBA4 - 1)
            pArg1->n24FC0 = pArg1->n1CBA4 - 1;
    }
    if (pArg1->n2105C > pArg1->n24FC0)
        pArg1->n2105C = pArg1->n24FC0;
}
