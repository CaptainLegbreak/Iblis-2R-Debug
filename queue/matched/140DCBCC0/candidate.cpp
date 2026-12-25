// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DCBCC0;
struct Object_140DCBCC0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

// 0x0000000140DCBCC0
void sub_0000000140DCBCC0(Object_140DCBCC0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    if (pArg1->n00 == 0xFFFF)
    {
        *pArg2 = -1;
        *pArg3 = 0;
        *pArg4 = -1;
        return;
    }
    *pArg2 = pArg1->n00 & 0xFFF;
    *pArg3 = pArg1->n00 & 0x8000 ? 1 : 0;
    *pArg4 = pArg1->n02;
    if (*pArg4 == 0)
        *pArg4 = -1;
}
