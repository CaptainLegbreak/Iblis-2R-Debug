// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14322D6B0;
struct Object_14322D6B0_1;
struct Object_143235810;
struct Object_143235810_1;
struct Object_143235810_1
{
    unsigned char* p00;                     // 0x00
};
struct Object_143235810
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_14322D6B0_1
{
    char _unk0x00[0x20];
    Object_143235810_1* p20;                // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    Object_143235810* p38;                  // 0x38
};

int sub_000000014322D6B0(Object_14322D6B0_1*, Object_14322D6B0**);   // 0x000000014322D6B0

// 0x0000000143235810
int sub_0000000143235810(Object_14322D6B0_1* pArg1)
{
    Object_143235810* pLocal1 = pArg1->p38;
    Object_143235810_1* pLocal2 = pArg1->p20;
    int nLocal3 = 161;
    if ((void*)pArg1->p28 >= (void*)(pArg1->p20 + 3))
    {
        Object_143235810_1* pLocal4 = pLocal2;
        pLocal1->n84 = sub_000000014322D6B0(pArg1, (Object_14322D6B0**)pLocal4);
        ++pLocal2;
        Object_143235810_1* pLocal5 = pLocal2;
        pLocal1->n88 = sub_000000014322D6B0(pArg1, (Object_14322D6B0**)pLocal5);
        ++pLocal2;
        if (*pLocal2->p00 == 30)
        {
            do
            {
            } while (0);
        }
        pLocal1->n8C = sub_000000014322D6B0(pArg1, (Object_14322D6B0**)pLocal2);
        if (pLocal1->n8C < 0)
        {
            do
            {
            } while (0);
        }
        nLocal3 = 0;
        do
        {
        } while (0);
    }
    return nLocal3;
}
