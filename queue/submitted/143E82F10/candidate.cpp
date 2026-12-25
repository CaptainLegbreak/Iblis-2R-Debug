// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82F10;
struct Object_143E82F10
{
    char _unk0x00[0x44];
    float f44;                              // 0x44
};

void sub_0000000143E83450(void*);   // 0x0000000143E83450

// 0x0000000143E82F10
void sub_0000000143E82F10(Object_143E82F10* pArg1, float fArg2)
{
    sub_0000000143E83450(pArg1);
    pArg1->f44 = fArg2;
}
