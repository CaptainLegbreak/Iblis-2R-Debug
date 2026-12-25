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

// 0x00000001451FF300
void* sub_00000001451FF300(Object_1433B1A80* pArg1, short* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = pArg2 - pArg1->p00;
    sub_00000001433B52C0(pArg1, pArg3);
    short* pLocal2 = pArg1->p00;
    if (nLocal1 < pArg1->p08)
        sub_0000000144B3EF10(pLocal2, &pLocal2[nLocal1], pArg3);
    else
        sub_00000001433B2D00(pLocal2, pArg2, pArg3);
    sub_00000001433B1A80(pArg1, pArg3);
    return pArg1;
}
