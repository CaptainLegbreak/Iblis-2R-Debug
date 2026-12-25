// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82F50;
struct Object_143E82F50
{
    char _unk0x00[0x6C];
    float f6C;                              // 0x6C
};

void sub_0000000143E83910(void*);   // 0x0000000143E83910

// 0x0000000143E82F50
void sub_0000000143E82F50(Object_143E82F50* pArg1, float fArg2)
{
    sub_0000000143E83910(pArg1);
    pArg1->f6C = fArg2;
}
