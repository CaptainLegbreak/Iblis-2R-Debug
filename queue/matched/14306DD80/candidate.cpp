// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306DD80;
struct Object_14306DD80
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

float sub_0000000140572060(void*);   // 0x0000000140572060
float sub_000000014306E240(void*);   // 0x000000014306E240

// 0x000000014306DD80
float sub_000000014306DD80(Object_14306DD80* pArg1)
{
    sub_0000000140572060(&pArg1->n38);
    return sub_000000014306E240(pArg1);
}
