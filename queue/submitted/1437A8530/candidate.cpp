// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437A8530;
struct Object_1437A8530_1;
struct Object_1437A8530_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437A8530
{
    unsigned char an00[1];                  // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001437A6CA0(void*, void*, void*);   // 0x00000001437A6CA0

// 0x00000001437A8530
void* sub_00000001437A8530(Object_1437A8530* pArg1, void* pArg2, long long nArg3)
{
    void* pLocal1;
    if (nArg3 < 0)
    {
        long long nLocal2 = 0 - nArg3;
        void* pLocal3;
        if (pArg2 > nullptr)
        {
            pArg1->an00[0] = 45;
            pLocal3 = (char*)pArg2 - 1;
        }
        else
            pLocal3 = nullptr;
        pLocal1 = &((Object_1437A8530_1*)sub_00000001437A6CA0(&pArg1->n01, pLocal3, (void*)nLocal2))->n01;
    }
    else
        pLocal1 = sub_00000001437A6CA0(pArg1, pArg2, (void*)nArg3);
    return pLocal1;
}
