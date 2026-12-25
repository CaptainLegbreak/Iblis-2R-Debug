// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82E10;
struct Object_143E82E10
{
    char _unk0x00[0x58];
    float f58;                              // 0x58
};

void sub_0000000143E83350(void*);   // 0x0000000143E83350

// 0x0000000143E82E10
void sub_0000000143E82E10(Object_143E82E10* pArg1, float fArg2)
{
    sub_0000000143E83350(pArg1);
    pArg1->f58 = fArg2;
}
