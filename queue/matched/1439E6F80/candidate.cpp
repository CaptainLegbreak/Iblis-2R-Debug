// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E6F80;
struct Object_1439E6F80_1;
struct Object_1439E6F80_1
{
    char _unk0x00[0x1021];
    unsigned char n1021;                    // 0x1021
    char _unk0x1022[0x6];
};
struct Object_1439E6F80
{
    char _unk0x00[0x18];
    Object_1439E6F80_1* p18;                // 0x18
    long long n20;                          // 0x20
};

void* sub_00000001439E2B30(void*);   // 0x00000001439E2B30

// 0x00000001439E6F80
void sub_00000001439E6F80(Object_1439E6F80* pArg1, long long nArg2)
{
    pArg1->n20 = nArg2;
    if (pArg1->n20 == 0)
    {
        pArg1->p18 = nullptr;
        return;
    }
    pArg1->p18 = (Object_1439E6F80_1*)sub_00000001439E2B30((void*)nArg2);
    if (!pArg1->p18)
        pArg1->n20 = 0;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < pArg1->n20; ++nLocal1)
    {
        pArg1->p18[nLocal1].n1021 = 0;
    }
}
