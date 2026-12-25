// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B3310;
struct Object_1435B3310
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

bool sub_00000001435B3720(void*);   // 0x00000001435B3720

// 0x00000001435B3310
bool sub_00000001435B3310(Object_1435B3310* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg2;
    pArg1->p08 = pLocal1;
    pArg1->n10 = nArg3;
    return sub_00000001435B3720(pArg1);
}
