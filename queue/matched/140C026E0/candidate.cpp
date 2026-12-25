// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C026E0;
struct Object_140C026E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x117];
    unsigned char n158;                     // 0x158
};

void* sub_0000000140BC1330(void*);   // 0x0000000140BC1330
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400

// 0x0000000140C026E0
void* sub_0000000140C026E0(Object_140C026E0* pArg1)
{
    sub_0000000140BC1330(&pArg1->n40);
    sub_0000000140BC1400(&pArg1->n158);
    return pArg1;
}
