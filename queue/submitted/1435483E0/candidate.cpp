// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435483E0;
struct Object_1435483E0_1;
struct Object_1435483E0_1
{
    char _unk0x00[0x30];
};
struct Object_1435483E0
{
    unsigned int* p00;                      // 0x00
    Object_1435483E0_1* p08;                // 0x08
    unsigned int* p10;                      // 0x10
    char _unk0x18[0xC];
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
};

void sub_0000000143548670(void*, unsigned int);   // 0x0000000143548670

// 0x00000001435483E0
void* sub_00000001435483E0(Object_1435483E0* pArg1, int nArg2)
{
    unsigned int nLocal1 = pArg1->n24;
    if (nLocal1 == pArg1->n28)
        sub_0000000143548670(pArg1, pArg1->n28 << 1);
    pArg1->p10[(unsigned long long)nLocal1] = pArg1->p00[(unsigned long long)(unsigned int)nArg2];
    pArg1->p00[(unsigned long long)(unsigned int)nArg2] = nLocal1;
    ++pArg1->n24;
    return &pArg1->p08[(unsigned long long)nLocal1];
}
