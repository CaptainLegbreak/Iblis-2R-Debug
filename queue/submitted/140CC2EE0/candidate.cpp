// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CC2EE0;
struct Object_140CC2EE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000140385C00(void*);   // 0x0000000140385C00

// 0x0000000140CC2EE0
void* sub_0000000140CC2EE0(Object_140CC2EE0* pArg1)
{
    sub_0000000140385C00(&pArg1->n38);
    return pArg1;
}
