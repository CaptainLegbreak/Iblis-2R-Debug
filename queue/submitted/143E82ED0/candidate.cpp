// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82ED0;
struct Object_143E82ED0
{
    char _unk0x00[0x50];
    float f50;                              // 0x50
};

void sub_0000000143E83410(void*);   // 0x0000000143E83410

// 0x0000000143E82ED0
void sub_0000000143E82ED0(Object_143E82ED0* pArg1, float fArg2)
{
    sub_0000000143E83410(pArg1);
    pArg1->f50 = fArg2;
}
