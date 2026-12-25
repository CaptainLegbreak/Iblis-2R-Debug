// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452FB6F0;
struct Object_1452FB6F0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10

// 0x00000001452FB6F0
void* sub_00000001452FB6F0(Object_1452FB6F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n78;
    sub_000000014515EF10(pLocal1, pArg2);
    return pArg2;
}
