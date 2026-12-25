// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437405D0;
struct Object_1437405D0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001437419D0(void*, void*, void*);   // 0x00000001437419D0

// 0x00000001437405D0
void* sub_00000001437405D0(Object_1437405D0* pArg1, void* pArg2, void* pArg3)
{
    return sub_00000001437419D0(&pArg1->n18, pArg2, pArg3);
}
