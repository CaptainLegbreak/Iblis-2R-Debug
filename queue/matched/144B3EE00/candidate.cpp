// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B1A80;
struct Object_1433B1A80
{
    short* p00;                             // 0x00
    unsigned long long p08;                 // 0x08
};

void sub_00000001433B1A80(Object_1433B1A80*, void*);   // 0x00000001433B1A80
void* sub_00000001433B2D00(void*, void*, void*);   // 0x00000001433B2D00
void sub_00000001433B52C0(void*, void*);   // 0x00000001433B52C0
void* sub_0000000144B3EF10(void*, void*, void*);   // 0x0000000144B3EF10

// 0x0000000144B3EE00
void* sub_0000000144B3EE00(Object_1433B1A80* pArg1, short* pArg2, long long nArg3)
{
    unsigned long long nLocal1 = pArg2 - pArg1->p00;
    long long nLocal2 = pArg1->p08 + nArg3;
    sub_00000001433B52C0(pArg1, (void*)nLocal2);
    short* pLocal3 = pArg1->p00;
    if (nLocal1 < pArg1->p08)
        sub_0000000144B3EF10(&pLocal3[pArg1->p08], &pLocal3[nLocal1], (void*)nArg3);
    else
        sub_00000001433B2D00(&pLocal3[pArg1->p08], pArg2, (void*)nArg3);
    sub_00000001433B1A80(pArg1, (void*)nLocal2);
    return pArg1;
}
