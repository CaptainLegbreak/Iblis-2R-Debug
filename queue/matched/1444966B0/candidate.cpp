// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1444966B0)();
struct Object_1444966B0;
struct Object_1444966B0
{
    char _unk0x00[0x1CC64];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0x24C];
    int n1CEB4;                             // 0x1CEB4
    char _unk0x1CEB8[0x4164];
    int n2101C;                             // 0x2101C
    char _unk0x21020[0x2C];
    int n2104C;                             // 0x2104C
    char _unk0x21050[0x4];
    int n21054;                             // 0x21054
    int n21058;                             // 0x21058
    char _unk0x2105C[0xC];
    long long n21068;                       // 0x21068
    char _unk0x21070[0x14];
    int n21084;                             // 0x21084
    char _unk0x21088[0x2A28];
    int n23AB0;                             // 0x23AB0
};

extern Fn_1444966B0 g_000000014B8A1810;   // 0x000000014B8A1810
int sub_0000000144498610(void*);   // 0x0000000144498610

// 0x00000001444966B0
void sub_00000001444966B0(Object_1444966B0* pArg1)
{
    g_000000014B8A1810();
    if (pArg1->n23AB0 != 2 && pArg1->n2101C > pArg1->n21084)
    {
        int nLocal1 = pArg1->n2101C - pArg1->n21084;
        if (pArg1->n1CC64 > 1)
            pArg1->n21054 += nLocal1;
        else
        {
            pArg1->n21054 = nLocal1 * 7 / 8 + pArg1->n21054;
            pArg1->n2104C = nLocal1 / 8 + pArg1->n2104C;
        }
        pArg1->n21058 = pArg1->n21054 / sub_0000000144498610(pArg1);
    }
    pArg1->n1CEB4 = 0;
    ++pArg1->n21068;
}
