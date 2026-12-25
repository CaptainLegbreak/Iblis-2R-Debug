// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C1120;
struct Object_1433C1120_1;
struct Object_1433C1120_1
{
    Object_1433C1120* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1433C1120
{
    char _unk0x00[0x18];
};

void sub_00000001433C0C40(void*, void*, unsigned char);   // 0x00000001433C0C40
void* sub_00000001433C0CF0(void*);   // 0x00000001433C0CF0
void sub_00000001433C1250(void*, void*);   // 0x00000001433C1250

// 0x00000001433C1120
void sub_00000001433C1120(Object_1433C1120_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1433C1120*)sub_00000001433C0CF0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001433C1250(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1433C1120* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001433C0C40(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001433C0C40(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
