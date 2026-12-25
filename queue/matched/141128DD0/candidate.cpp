// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141128DD0;
struct Object_141128DD0_1;
struct Object_141128DD0_2;
struct Object_141128DD0_2
{
    Object_141128DD0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_141128DD0_1
{
    char _unk0x00[0x2B0];
};
struct Object_141128DD0
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};

void sub_0000000141086480(void*, void*, unsigned char);   // 0x0000000141086480
void* sub_00000001410F1750(void*, void*, void*);   // 0x00000001410F1750

// 0x0000000141128DD0
void* sub_0000000141128DD0(Object_141128DD0_2* pArg1, Object_141128DD0* pArg2)
{
    Object_141128DD0* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001410F1750(&pLocal1->n2B0, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000141086480(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
