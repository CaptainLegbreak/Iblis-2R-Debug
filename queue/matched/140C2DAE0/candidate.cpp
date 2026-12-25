// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C2DAE0;
struct Object_140C2DAE0_1;
struct Object_140C2DAE0_1
{
    char _unk0x00[0xC];
};
struct Object_140C2DAE0
{
    Object_140C2DAE0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140BC3BF0(void*);   // 0x0000000140BC3BF0
void sub_0000000140C2D330(void*, void*, void*, unsigned char);   // 0x0000000140C2D330
void* sub_0000000140C2DC10(void*, void*);   // 0x0000000140C2DC10

// 0x0000000140C2DAE0
void* sub_0000000140C2DAE0(void* pArg1, Object_140C2DAE0* pArg2)
{
    sub_0000000140C2DC10(pArg1, pArg2);
    sub_0000000140BC3BF0(pArg1);
    unsigned char nLocal1;
    sub_0000000140C2D330(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
