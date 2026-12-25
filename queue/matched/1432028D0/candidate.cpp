// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432028D0;
struct Object_1432028D0
{
    char _unk0x00[0x8];
    Object_1432028D0* p08;                  // 0x08
    void* p10;                              // 0x10
};

// 0x00000001432028D0
void* sub_00000001432028D0(Object_1432028D0** pArg1, void* pArg2)
{
    if (!pArg1)
        return nullptr;
    Object_1432028D0* pLocal1 = *pArg1;
    while (pLocal1)
    {
        if (pLocal1->p10 == pArg2)
            return pLocal1;
        pLocal1 = pLocal1->p08;
    }
    return nullptr;
}
