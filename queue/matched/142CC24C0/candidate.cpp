// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC24C0;
struct Object_142CC24C0_1;
struct Object_142CC24C0_1
{
    Object_142CC24C0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    int n10;                                // 0x10
};
struct Object_142CC24C0
{
    char _unk0x00[0x1C010];
    unsigned char n1C010;                   // 0x1C010
};

bool sub_0000000142CC47B0(void*, int);   // 0x0000000142CC47B0
bool sub_0000000142CF3570(void*);   // 0x0000000142CF3570

// 0x0000000142CC24C0
void sub_0000000142CC24C0(Object_142CC24C0_1* pArg1)
{
    if (sub_0000000142CF3570(&pArg1->p00->n1C010))
    {
        pArg1->n10 = (int)pArg1->n08;
        return;
    }
    pArg1->n10 = 0;
    for (; (long long)pArg1->n10 < pArg1->n08; ++pArg1->n10)
    {
        Object_142CC24C0* pLocal1;
        if ((pLocal1 = pArg1->p00, sub_0000000142CC47B0(pLocal1, pArg1->n10)))
            break;
    }
}
