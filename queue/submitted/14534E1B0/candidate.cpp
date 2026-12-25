// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534E1B0;
struct Object_14534E1B0_1;
struct Object_14534E1B0_1
{
    char _unk0x00[0x40];
    Object_14534E1B0* p40;                  // 0x40
};
struct Object_14534E1B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_14534E1B0* p10;                  // 0x10
};

// 0x000000014534E1B0
void* sub_000000014534E1B0(Object_14534E1B0_1* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    Object_14534E1B0* pLocal2 = pArg1->p40;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (nLocal3 == nArg2)
        {
            pLocal1 = pLocal2->p00;
            break;
        }
        pLocal2 = pLocal2->p10;
        ++nLocal3;
    }
    return pLocal1;
}
