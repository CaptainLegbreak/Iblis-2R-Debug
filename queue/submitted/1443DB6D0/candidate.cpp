// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443DB6D0;
struct Object_1443DB6D0_1;
struct Object_1443DB6D0_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x2407];
    int n1CBA8;                             // 0x1CBA8
    char _unk0x1CBAC[0x48];
    int n1CBF4;                             // 0x1CBF4
    char _unk0x1CBF8[0x4420];
    int n21018;                             // 0x21018
    int n2101C;                             // 0x2101C
    char _unk0x21020[0x6C];
    int n2108C;                             // 0x2108C
    char _unk0x21090[0x90];
    int n21120;                             // 0x21120
    int n21124;                             // 0x21124
    char _unk0x21128[0x29E4];
    int n23B0C;                             // 0x23B0C
};
struct Object_1443DB6D0
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xD88];
    int n1930;                              // 0x1930
    int n1934;                              // 0x1934
};

// 0x00000001443DB6D0
int sub_00000001443DB6D0(Object_1443DB6D0_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    Object_1443DB6D0* pLocal2 = (Object_1443DB6D0*)(&pArg1->n1A7A0);
    if (pArg1->n23B0C == 1 || pArg1->n23B0C == 2 && (pLocal2->nBA4 == 0 || pLocal2->n1930 != 0 || pLocal2->n1934 != 0))
    {
        if (pArg1->n2101C > nArg2 && nArg4 < nArg5 || pArg1->n2101C < nArg3 && nArg4 > nArg6)
            nLocal1 = 1;
        else if (pArg1->n1CBA8 == 2)
        {
            if (nArg4 > pArg1->n21124 && pArg1->n2101C < pArg1->n21018 * 7 >> 3)
                nLocal1 = 1;
            else if (nArg4 > pArg1->n1CBF4 && pArg1->n2101C < pArg1->n2108C && pArg1->n21120 > pArg1->n1CBF4)
            {
                nLocal1 = 1;
                pArg1->n21120 = pArg1->n1CBF4;
            }
        }
    }
    return nLocal1;
}
