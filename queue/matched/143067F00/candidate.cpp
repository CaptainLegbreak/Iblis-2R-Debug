// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143067F00;
struct Object_143067F00_1;
struct Object_143067F00_1
{
    Object_143067F00* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143067F00
{
    char _unk0x00[0x24];
};

void sub_00000001430523B0(void*, void*, unsigned char);   // 0x00000001430523B0
void* sub_0000000143053850(void*);   // 0x0000000143053850
void sub_00000001430687B0(void*, void*);   // 0x00000001430687B0

// 0x0000000143067F00
void sub_0000000143067F00(Object_143067F00_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_143067F00*)sub_0000000143053850(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001430687B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143067F00* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001430523B0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001430523B0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
