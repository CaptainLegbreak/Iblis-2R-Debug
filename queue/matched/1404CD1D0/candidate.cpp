// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C6A00;
struct Object_1404CD1D0;
struct Object_1404CD1D0
{
    Object_1404C6A00* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1404C6A00
{
    char _unk0x00[0x20];
};

void sub_00000001404C6A00(Object_1404C6A00*, Object_1404C6A00*, unsigned char);   // 0x00000001404C6A00
void* sub_00000001404C70B0(void*);   // 0x00000001404C70B0
void* sub_00000001404C7570(void*);   // 0x00000001404C7570
void sub_00000001404CD860(void*, void*);   // 0x00000001404CD860

// 0x00000001404CD1D0
void sub_00000001404CD1D0(Object_1404CD1D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404C6A00*)sub_00000001404C70B0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404CD860(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404C6A00* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1404C6A00* pLocal5 = (Object_1404C6A00*)sub_00000001404C7570(&pArg1->p00[nLocal1]);
        sub_00000001404C6A00(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1404C6A00* pLocal8 = (Object_1404C6A00*)sub_00000001404C7570(pArg2);
        sub_00000001404C6A00(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
