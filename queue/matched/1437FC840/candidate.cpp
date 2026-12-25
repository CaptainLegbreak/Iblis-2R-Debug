// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FC840;
struct Object_1437FC840_1;
struct Object_1437FC840_2;
struct Object_1437FC840_2
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1437FC840_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x14];
    Object_1437FC840_2* p28;                // 0x28
};
struct Object_1437FC840
{
    char _unk0x00[0x28];
    Object_1437FC840_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FC840
int sub_00000001437FC840(Object_1437FC840* pArg1, Object_1437FC840_2* pArg2)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FC840_1* pLocal1 = pArg1->p28;
    if (!(pLocal1->n10 & 2))
        return -2;
    pLocal1->p28 = pArg2;
    pArg2->n40 = 0;
    return 0;
}
