// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB1EB0;
struct Object_140ACBDA0;
struct Object_140ACBDA0
{
    Object_140AB1EB0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140AB1EB0
{
    char _unk0x00[0x1FC];
};

void sub_0000000140AB1EB0(Object_140AB1EB0*, Object_140AB1EB0*, unsigned char);   // 0x0000000140AB1EB0
void* sub_0000000140AB3B30(void*);   // 0x0000000140AB3B30
void* sub_0000000140AB5710(void*);   // 0x0000000140AB5710
void sub_0000000140ACD6D0(void*, void*);   // 0x0000000140ACD6D0

// 0x0000000140ACBDA0
void sub_0000000140ACBDA0(Object_140ACBDA0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140AB1EB0*)sub_0000000140AB3B30(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140ACD6D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AB1EB0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140AB1EB0* pLocal5 = (Object_140AB1EB0*)sub_0000000140AB5710(&pArg1->p00[nLocal1]);
        sub_0000000140AB1EB0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140AB1EB0* pLocal8 = (Object_140AB1EB0*)sub_0000000140AB5710(pArg2);
        sub_0000000140AB1EB0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
