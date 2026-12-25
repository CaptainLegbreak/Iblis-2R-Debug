// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B50650;
struct Object_140B50650
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_00000001409C3C80(void*);   // 0x00000001409C3C80

// 0x0000000140B50650
void* sub_0000000140B50650(Object_140B50650* pArg1)
{
    sub_00000001409C3C80(&pArg1->n08);
    sub_00000001409C3C80(&pArg1->n30);
    return pArg1;
}
