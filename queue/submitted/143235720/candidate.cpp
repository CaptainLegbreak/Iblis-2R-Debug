// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14322D6B0;
struct Object_14322D6B0_1;
struct Object_143235720;
struct Object_143235720_1;
struct Object_143235720_1
{
    char _unk0x00[0x8];
};
struct Object_143235720
{
    char _unk0x00[0xB0];
    short nB0;                              // 0xB0
    short nB2;                              // 0xB2
};
struct Object_14322D6B0_1
{
    char _unk0x00[0x20];
    Object_143235720_1* p20;                // 0x20
    Object_143235720_1* p28;                // 0x28
    char _unk0x30[0x8];
    Object_143235720* p38;                  // 0x38
    short n40;                              // 0x40
    short n42;                              // 0x42
};

int sub_000000014322D6B0(Object_14322D6B0_1*, Object_14322D6B0**);   // 0x000000014322D6B0

// 0x0000000143235720
int sub_0000000143235720(Object_14322D6B0_1* pArg1)
{
    Object_143235720* pLocal1 = pArg1->p38;
    int nLocal2 = 161;
    if (pArg1->p28 >= pArg1->p20 + 5)
    {
        int nLocal3 = sub_000000014322D6B0(pArg1, (Object_14322D6B0**)pArg1->p20);
        if (nLocal3 > 16 || nLocal3 < 2)
        {
            do
            {
            } while (0);
            nLocal2 = 3;
        }
        else
        {
            pLocal1->nB0 = (short)nLocal3;
            pLocal1->nB2 = (short)(pArg1->p28 - pArg1->p20 - 4);
            pArg1->n40 = pLocal1->nB0;
            pArg1->n42 = pLocal1->nB2;
            nLocal2 = 0;
        }
    }
    return nLocal2;
}
