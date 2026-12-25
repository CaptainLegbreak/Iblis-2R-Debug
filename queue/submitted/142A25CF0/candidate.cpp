// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25CF0;
struct Object_142A25CF0
{
    char _unk0x00[0xE8];
    float fE8;                              // 0xE8
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0

// 0x0000000142A25CF0
void sub_0000000142A25CF0(Object_142A25CF0* pArg1, float fArg2)
{
    float fLocal1 = 0.0f;
    fArg2 = *(float*)sub_0000000140547790(&fLocal1, &fArg2);
    float fLocal2 = 1e+02f;
    fArg2 = *(float*)sub_00000001405EDAB0(&fLocal2, &fArg2);
    pArg1->fE8 = fArg2;
}
