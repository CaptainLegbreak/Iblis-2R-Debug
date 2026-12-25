// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143539570;
struct Object_143539570_1;
struct Object_143539570_1
{
    char _unk0x00[0x28];
};
struct Object_143539570
{
    int* p00;                               // 0x00
    Object_143539570_1* p08;                // 0x08
    char _unk0x10[0x10];
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
};

void* sub_00000001435394D0(void*, int);   // 0x00000001435394D0

// 0x0000000143539570
void sub_0000000143539570(Object_143539570* pArg1)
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
        sub_00000001435394D0(&pArg1->p08[(unsigned long long)nLocal2], 0);
    }
    pArg1->n24 = 0;
}
