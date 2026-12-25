// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143BEE0;
struct Object_1414402A0;
struct Object_1414402A0
{
    Object_14143BEE0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14143BEE0
{
    char _unk0x00[0x58];
};

void sub_000000014143BEE0(Object_14143BEE0*, Object_14143BEE0*, unsigned char);   // 0x000000014143BEE0
void* sub_00000001411DFC30(void*);   // 0x00000001411DFC30
void* sub_00000001405D76F0(void*);   // 0x00000001405D76F0
void Reserve(void*, void*);   // 0x00000001414404D0

// 0x00000001414402A0
void sub_00000001414402A0(Object_1414402A0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14143BEE0*)sub_00000001411DFC30(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14143BEE0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14143BEE0* pLocal5 = (Object_14143BEE0*)sub_00000001405D76F0(&pArg1->p00[nLocal1]);
        sub_000000014143BEE0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14143BEE0* pLocal8 = (Object_14143BEE0*)sub_00000001405D76F0(pArg2);
        sub_000000014143BEE0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
