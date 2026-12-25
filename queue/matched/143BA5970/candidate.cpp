// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA5970;
struct Object_143BA5970
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    int n30;                                // 0x30
};

void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
int sub_0000000143B98930(void*);   // 0x0000000143B98930

// 0x0000000143BA5970
int sub_0000000143BA5970(Object_143BA5970* pArg1, long long nArg2, int nArg3)
{
    pArg1->n18 = nArg2;
    if (pArg1->n30 == 0)
        return sub_0000000143B98930((void*)"output buffer limit");
    int nLocal1 = (int)(pArg1->n18 - pArg1->n20);
    int nLocal2 = (int)(pArg1->n28 - pArg1->n20);
    int nLocal3 = nLocal2;
    while (nLocal1 + nArg3 > nLocal3)
    {
        nLocal3 <<= 1;
    }
    long long nLocal4 = (long long)sub_0000000143AB1470((void*)pArg1->n20, nLocal3);
    if (nLocal4 == 0)
        return sub_0000000143B98930((void*)"outofmem");
    pArg1->n20 = nLocal4;
    pArg1->n18 = nLocal4 + (long long)nLocal1;
    pArg1->n28 = nLocal4 + (long long)nLocal3;
    return 1;
}
