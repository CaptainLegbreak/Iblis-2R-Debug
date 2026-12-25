// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82F90;
struct Object_143E82F90
{
    char _unk0x00[0x68];
    float f68;                              // 0x68
};

void sub_0000000143E83950(void*);   // 0x0000000143E83950

// 0x0000000143E82F90
void sub_0000000143E82F90(Object_143E82F90* pArg1, float fArg2)
{
    sub_0000000143E83950(pArg1);
    pArg1->f68 = fArg2;
}
