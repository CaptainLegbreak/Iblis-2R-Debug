// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088A570;
struct Object_14088A570_1;
struct Object_14088A570_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14088A570
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned long long n18;                 // 0x18
    unsigned long long n20;                 // 0x20
};

void* sub_00000001408842A0(void*, void*, unsigned char, void*);   // 0x00000001408842A0
void* sub_0000000140889580(void*);   // 0x0000000140889580
void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088B700(void*, void*, void*);   // 0x000000014088B700

// 0x000000014088A570
void* sub_000000014088A570(Object_14088A570* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (nArg3 <= pArg1->n20)
    {
        long long nLocal1 = (long long)sub_0000000140889580(&pArg1->n00);
        pArg1->n18 = nArg3;
        sub_000000014088B700((void*)nLocal1, pArg2, (void*)nArg3);
        unsigned char nLocal2 = 0;
        sub_000000014088A500((void*)(nLocal1 + nArg3), &nLocal2);
        return pArg1;
    }
    Object_14088A570_1 tLocal3 = {};
    return sub_00000001408842A0(pArg1, (void*)nArg3, tLocal3.n00, pArg2);
}
