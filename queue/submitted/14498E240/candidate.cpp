// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498E240;
struct Object_14498E240
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_00000001449C1750(void*);   // 0x00000001449C1750
void* sub_00000001449EE690(void*, void*, void*);   // 0x00000001449EE690

// 0x000000014498E240
void* sub_000000014498E240(Object_14498E240* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n78;
    sub_00000001449EE690(pLocal1, pArg2, sub_00000001449C1750(pArg3));
    return pArg2;
}
