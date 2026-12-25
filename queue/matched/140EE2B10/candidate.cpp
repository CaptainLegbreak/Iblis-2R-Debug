// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Float3;
struct Object_140EE2B10;
struct Object_140EE2B10_1;
struct Object_140EE2B10_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE2B10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
bool Gather(Float3 const*, Float3*, Float3 const*, unsigned int const*);   // 0x0000000140EE29F0
// iblis: differs the result is used here

// 0x0000000140EE2B10
bool sub_0000000140EE2B10(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2B10* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0)
    {
        bLocal1 = Gather((Float3 const*)pArg1, pArg2, (Float3 const*)pArg3, (unsigned int const*)pArg4);
        Object_140EE2B10_1* pLocal2 = (Object_140EE2B10_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 20;
            pLocal2->n20 = 10;
        }
    }
    return bLocal1;
}
