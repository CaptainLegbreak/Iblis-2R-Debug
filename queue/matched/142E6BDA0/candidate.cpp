// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCB610;
struct Object_142E6BDA0;
struct Object_142E6BDA0
{
    Object_142DCB610* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_142DCB610
{
    char _unk0x00[0x7F0];
};

void sub_0000000142DCB610(Object_142DCB610*, Object_142DCB610*, unsigned char);   // 0x0000000142DCB610
void* sub_0000000142DCC2E0(void*);   // 0x0000000142DCC2E0
void* sub_0000000142DD1040(void*);   // 0x0000000142DD1040
void Reserve(void*, void*);   // 0x0000000142E6D190

// 0x0000000142E6BDA0
void sub_0000000142E6BDA0(Object_142E6BDA0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_142DCB610*)sub_0000000142DCC2E0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142DCB610* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_142DCB610* pLocal5 = (Object_142DCB610*)sub_0000000142DD1040(&pArg1->p00[nLocal1]);
        sub_0000000142DCB610(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_142DCB610* pLocal8 = (Object_142DCB610*)sub_0000000142DD1040(pArg2);
        sub_0000000142DCB610(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
