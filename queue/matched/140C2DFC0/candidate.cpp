// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C2DFC0;
struct Object_140C2DFC0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140C026E0(void*);   // 0x0000000140C026E0

// 0x0000000140C2DFC0
void* sub_0000000140C2DFC0(Object_140C2DFC0* pArg1)
{
    sub_0000000140C026E0(&pArg1->n18);
    return pArg1;
}
