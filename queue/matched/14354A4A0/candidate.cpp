// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354A4A0;
struct Object_14354A4A0_1;
struct Object_14354A4A0_1
{
    char _unk0x00[0x10];
};
struct Object_14354A4A0
{
    int* p00;                               // 0x00
    Object_14354A4A0_1* p08;                // 0x08
    char _unk0x10[0x10];
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
};

void* sub_0000000143532630(void*, int);   // 0x0000000143532630

// 0x000000014354A4A0
void sub_000000014354A4A0(Object_14354A4A0* pArg1)
{
    if (pArg1->p00)
    {
        for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n20; ++nLocal1)
        {
            pArg1->p00[(unsigned long long)nLocal1] = -1;
        }
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n24; ++nLocal2)
    {
        sub_0000000143532630(&pArg1->p08[(unsigned long long)nLocal2], 0);
    }
    pArg1->n24 = 0;
}
