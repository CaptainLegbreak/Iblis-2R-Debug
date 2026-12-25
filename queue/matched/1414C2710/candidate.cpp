// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C2710;
struct Object_1414C2710
{
    float f00;                              // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414C3000(void*);   // 0x00000001414C3000

// 0x00000001414C2710
void* sub_00000001414C2710(Object_1414C2710* pArg1)
{
    pArg1->f00 = 1.0f;
    sub_00000001414C3000(&pArg1->n10);
    return pArg1;
}
