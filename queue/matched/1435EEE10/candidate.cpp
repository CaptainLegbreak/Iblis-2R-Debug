// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EEE10;
struct Object_1435EEE10_1;
struct Object_1435EEE10_1
{
    char _unk0x00[0x20];
};
struct Object_1435EEE10
{
    int* p00;                               // 0x00
    Object_1435EEE10_1* p08;                // 0x08
    char _unk0x10[0x10];
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
};

void* sub_00000001435EEDC0(void*, int);   // 0x00000001435EEDC0

// 0x00000001435EEE10
void sub_00000001435EEE10(Object_1435EEE10* pArg1)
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
        sub_00000001435EEDC0(&pArg1->p08[(unsigned long long)nLocal2], 0);
    }
    pArg1->n24 = 0;
}
