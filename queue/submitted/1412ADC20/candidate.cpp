// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412ADC20;
struct Object_1412ADC20_1;
struct Object_1412ADC20_1
{
    char _unk0x00[0x540];
};
struct Object_1412ADC20
{
    Object_1412ADC20_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014101ACB0(void*, void*);   // 0x000000014101ACB0
void sub_0000000141026D50(void*);   // 0x0000000141026D50
void sub_00000001411D8D50(void*, void*, void*, unsigned char);   // 0x00000001411D8D50

// 0x00000001412ADC20
void* sub_00000001412ADC20(void* pArg1, Object_1412ADC20* pArg2)
{
    sub_000000014101ACB0(pArg1, pArg2);
    sub_0000000141026D50(pArg1);
    unsigned char nLocal1;
    sub_00000001411D8D50(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
