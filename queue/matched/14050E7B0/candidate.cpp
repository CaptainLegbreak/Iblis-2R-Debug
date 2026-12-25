// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050E7B0;
struct Object_14050E7B0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0xF4];
    Object_14050E7B0* p148;                 // 0x148
};

// 0x000000014050E7B0
void* sub_000000014050E7B0(Object_14050E7B0* pArg1)
{
    Object_14050E7B0* pLocal1 = nullptr;
    Object_14050E7B0* pLocal2 = pArg1;
    while (pLocal2)
    {
        pArg1 = pArg1->p148;
        Object_14050E7B0* pLocal3 = nullptr;
        Object_14050E7B0* pLocal4 = pLocal1;
        while (pLocal4)
        {
            if (pLocal2->n50 > pLocal4->n50)
                pLocal4 = nullptr;
            else
            {
                pLocal3 = pLocal4;
                pLocal4 = pLocal4->p148;
            }
        }
        if (pLocal3)
        {
            pLocal2->p148 = pLocal3->p148;
            pLocal3->p148 = pLocal2;
        }
        else
        {
            pLocal2->p148 = pLocal1;
            pLocal1 = pLocal2;
        }
        pLocal2 = pArg1;
    }
    return pLocal1;
}
