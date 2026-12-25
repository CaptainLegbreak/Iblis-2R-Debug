// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143216E70;
struct Object_143216E70
{
    char _unk0x00[0x8];
    Object_143216E70* p08;                  // 0x08
};

// 0x0000000143216E70
void* sub_0000000143216E70(Object_143216E70** pArg1, int nArg2)
{
    if (!pArg1)
        return nullptr;
    for (Object_143216E70* pLocal1 = *pArg1; pLocal1; pLocal1 = pLocal1->p08)
    {
        if (nArg2 == 0)
            return pLocal1;
        --nArg2;
    }
    return nullptr;
}
