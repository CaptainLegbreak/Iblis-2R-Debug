// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534E230;
struct Object_14534E230_1;
struct Object_14534E230_1
{
    char _unk0x00[0x40];
    Object_14534E230* p40;                  // 0x40
};
struct Object_14534E230
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14534E230* p10;                  // 0x10
};

// 0x000000014534E230
void* sub_000000014534E230(Object_14534E230_1* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    Object_14534E230* pLocal2 = pArg1->p40;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (nLocal3 == nArg2)
        {
            pLocal1 = pLocal2->p08;
            break;
        }
        pLocal2 = pLocal2->p10;
        ++nLocal3;
    }
    return pLocal1;
}
