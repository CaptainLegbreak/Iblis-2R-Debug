// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CEBE0;
struct Object_1441CEBE0
{
    unsigned int* p00;                      // 0x00
    char _unk0x08[0xC];
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    unsigned int n20;                       // 0x20
};

extern int g_0000000148A23430[];   // 0x0000000148A23430

// 0x00000001441CEBE0
unsigned short sub_00000001441CEBE0(Object_1441CEBE0* pArg1)
{
    if (pArg1->n18 != 0)
    {
        for (unsigned int nLocal1 = pArg1->p00[(unsigned long long)pArg1->n14]; pArg1->n20 < pArg1->n18; pArg1->n20 += 8)
        {
            pArg1->n1C = pArg1->n1C << 8 & 0xFFFF ^ g_0000000148A23430[(unsigned long long)(pArg1->n1C >> 8 ^ nLocal1 >> 24 - pArg1->n20 & 0xFF)];
        }
    }
    return (unsigned short)pArg1->n1C;
}
