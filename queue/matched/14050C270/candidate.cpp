// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_00000001400E7DA0
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180

// 0x000000014050C270
void* sub_000000014050C270(int nArg1)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
        return pLocal1->p70;
    return nullptr;
}
