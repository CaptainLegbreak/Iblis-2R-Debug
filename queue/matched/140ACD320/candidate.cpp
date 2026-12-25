// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2180;
struct Object_140ACD320;
struct Object_140ACD320
{
    Object_140AB2180* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140AB2180
{
    char _unk0x00[0x3C];
};

void sub_0000000140AB2180(Object_140AB2180*, Object_140AB2180*, unsigned char);   // 0x0000000140AB2180
void* sub_0000000140AB3C40(void*);   // 0x0000000140AB3C40
void* sub_0000000140AB5820(void*);   // 0x0000000140AB5820
void sub_0000000140ACE5D0(void*, void*);   // 0x0000000140ACE5D0

// 0x0000000140ACD320
void sub_0000000140ACD320(Object_140ACD320* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140AB2180*)sub_0000000140AB3C40(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140ACE5D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AB2180* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140AB2180* pLocal5 = (Object_140AB2180*)sub_0000000140AB5820(&pArg1->p00[nLocal1]);
        sub_0000000140AB2180(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140AB2180* pLocal8 = (Object_140AB2180*)sub_0000000140AB5820(pArg2);
        sub_0000000140AB2180(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
