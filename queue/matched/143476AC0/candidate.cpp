// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143476AC0;
struct Object_143476AC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00

// 0x0000000143476AC0
void* sub_0000000143476AC0(Object_143476AC0* pArg1, void* pArg2)
{
    return sub_00000001433DDA00(pArg2, &pArg1->n10);
}
