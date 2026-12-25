// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1FAA0;
struct Object_141A1FAA0
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
    char _unk0x30[0x4];
    int n34;                                // 0x34
};

void sub_0000000141A209A0(void*);   // 0x0000000141A209A0
void* sub_0000000141A35140(void*, int);   // 0x0000000141A35140

// 0x0000000141A1FAA0
void sub_0000000141A1FAA0(Object_141A1FAA0* pArg1)
{
    while (pArg1->n34 > 0)
    {
        long long nLocal1 = pArg1->n28;
        int nLocal2 = pArg1->n34 - 1;
        pArg1->n34 = nLocal2;
        long long nLocal3 = (long long)nLocal2 * 16;
        long long nLocal4 = nLocal1 + nLocal3;
        sub_0000000141A209A0((void*)nLocal4);
    }
    long long nLocal5 = pArg1->n28;
    void* pLocal6;
    if (nLocal5 != 0)
    {
        pLocal6 = sub_0000000141A35140((void*)nLocal5, 3);
        return;
    }
    pLocal6 = nullptr;
}
