// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A92A0;
struct Object_1436A92A0_1;
struct Object_1436A92A0_2;
struct Object_1436A92A0_3;
struct Object_1436A92A0_3
{
    Object_1436A92A0_2* p00;                // 0x00
    char _unk0x08[0x18];
};
struct Object_1436A92A0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_1436A92A0_2* p10;                // 0x10
};
struct Object_1436A92A0_1
{
    Object_1436A92A0* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1436A92A0_2* p10;                // 0x10
};
struct Object_1436A92A0
{
    Object_1436A92A0_3* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};

// 0x00000001436A92A0
void* sub_00000001436A92A0(Object_1436A92A0_1* pArg1)
{
    Object_1436A92A0* pLocal1 = pArg1->p00;
    if (pArg1->p10)
        pArg1->p10 = pArg1->p10->p10;
    if (!pArg1->p10)
    {
        for (int nLocal2 = pArg1->n08; nLocal2 < pLocal1->n20; ++nLocal2)
        {
            if (pLocal1->p00[nLocal2].p00)
            {
                pArg1->p10 = pLocal1->p00[nLocal2].p00;
                pArg1->n08 = nLocal2 + 1;
                break;
            }
        }
    }
    if (pArg1->p10)
    {
        void* pLocal3 = pArg1->p10->p00;
        return pLocal3;
    }
    pArg1->p10 = nullptr;
    return nullptr;
}
