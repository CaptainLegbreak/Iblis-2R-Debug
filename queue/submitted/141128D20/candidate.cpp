// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141128D20;
struct Object_141128D20_1;
struct Object_141128D20_2;
struct Object_141128D20_2
{
    Object_141128D20_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_141128D20_1
{
    char _unk0x00[0x40];
};
struct Object_141128D20
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000141086420(void*, void*, unsigned char);   // 0x0000000141086420
void* sub_00000001410F16D0(void*, void*, void*);   // 0x00000001410F16D0

// 0x0000000141128D20
void* sub_0000000141128D20(Object_141128D20_2* pArg1, Object_141128D20* pArg2)
{
    Object_141128D20* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001410F16D0(&pLocal1->n40, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000141086420(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
