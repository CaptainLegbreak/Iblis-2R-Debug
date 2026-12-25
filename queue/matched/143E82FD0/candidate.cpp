// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82FD0;
struct Object_143E82FD0
{
    char _unk0x00[0x64];
    float f64;                              // 0x64
};

void sub_0000000143E83990(void*);   // 0x0000000143E83990

// 0x0000000143E82FD0
void sub_0000000143E82FD0(Object_143E82FD0* pArg1, float fArg2)
{
    sub_0000000143E83990(pArg1);
    pArg1->f64 = fArg2;
}
