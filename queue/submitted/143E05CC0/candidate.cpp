// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E05CC0;
struct Object_143E05CC0_1;
struct Object_143E05CC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143E05CC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001405D8EA0(void*, void*);   // 0x00000001405D8EA0

// 0x0000000143E05CC0
void* sub_0000000143E05CC0(Object_143E05CC0* pArg1, Object_143E05CC0_1* pArg2)
{
    Object_143E05CC0* pLocal1 = pArg1;
    sub_00000001405D8EA0(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
