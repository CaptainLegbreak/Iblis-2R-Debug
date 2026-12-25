// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EBDD0;
struct Object_1452EBDD0_1;
struct Object_1452EBDD0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1452EBDD0
{
    Object_1452EBDD0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

int sub_00000001452ED110(void*, void*);   // 0x00000001452ED110

// 0x00000001452EBDD0
int sub_00000001452EBDD0(Object_1452EBDD0* pArg1)
{
    void* pLocal1 = &pArg1->p00->n18;
    return sub_00000001452ED110(pLocal1, &pArg1->n08);
}
