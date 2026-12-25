// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB1F40;
struct Object_140ACC1F0;
struct Object_140ACC1F0
{
    Object_140AB1F40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140AB1F40
{
    char _unk0x00[0x10E];
};

void sub_0000000140AB1F40(Object_140AB1F40*, Object_140AB1F40*, unsigned char);   // 0x0000000140AB1F40
void* sub_0000000140AB3B70(void*);   // 0x0000000140AB3B70
void* sub_0000000140AB5750(void*);   // 0x0000000140AB5750
void sub_0000000140ACDA90(void*, void*);   // 0x0000000140ACDA90

// 0x0000000140ACC1F0
void sub_0000000140ACC1F0(Object_140ACC1F0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140AB1F40*)sub_0000000140AB3B70(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140ACDA90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AB1F40* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140AB1F40* pLocal5 = (Object_140AB1F40*)sub_0000000140AB5750(&pArg1->p00[nLocal1]);
        sub_0000000140AB1F40(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140AB1F40* pLocal8 = (Object_140AB1F40*)sub_0000000140AB5750(pArg2);
        sub_0000000140AB1F40(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
