// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444825B0;
struct Object_1444825B0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

// 0x00000001444825B0
void* sub_00000001444825B0(Object_1444825B0* pArg1, long long* pArg2)
{
    if (*pArg2 == 0)
        *pArg2 = (long long)(&pArg1->n08);
    long long nLocal1 = *pArg2;
    if ((nLocal1 - (long long)(&pArg1->n08)) / 136 < (unsigned long long)pArg1->n00)
        *pArg2 = nLocal1 + 136;
    else
        nLocal1 = 0;
    return (void*)nLocal1;
}
