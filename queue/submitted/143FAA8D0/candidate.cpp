// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA16A0;
struct Object_143FAA8D0;
struct Object_143FAA8D0
{
    Object_143FA16A0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FA16A0
{
    char _unk0x00[0x1E8];
};

void sub_0000000143FA16A0(Object_143FA16A0*, Object_143FA16A0*, unsigned char);   // 0x0000000143FA16A0
void* sub_0000000143EEBDE0(void*);   // 0x0000000143EEBDE0
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void Reserve(void*, void*);   // 0x0000000143FAAC40

// 0x0000000143FAA8D0
void sub_0000000143FAA8D0(Object_143FAA8D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_143FA16A0*)sub_0000000143EEBDE0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143FA16A0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_143FA16A0* pLocal5 = (Object_143FA16A0*)sub_0000000143FA2E90(&pArg1->p00[nLocal1]);
        sub_0000000143FA16A0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_143FA16A0* pLocal8 = (Object_143FA16A0*)sub_0000000143FA2E90(pArg2);
        sub_0000000143FA16A0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
