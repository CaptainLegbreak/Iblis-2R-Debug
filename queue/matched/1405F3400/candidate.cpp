// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F3400;
struct Object_1405F3400
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1405F3400* p10;                  // 0x10
};

// 0x00000001405F3400
void* sub_00000001405F3400(Object_1405F3400* pArg1, int nArg2, int nArg3)
{
    for (Object_1405F3400* pLocal1 = pArg1; pLocal1; pLocal1 = pLocal1->p10)
    {
        if (pLocal1->n08 == nArg3 && pLocal1->n04 == nArg2)
            return pLocal1;
    }
    return nullptr;
}
