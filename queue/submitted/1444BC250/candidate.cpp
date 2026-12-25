// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444BC250;
struct Object_1444BC250_1;
struct Object_1444BC250_1
{
    char _unk0x00[0x29148];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x30];
    int n2917C;                             // 0x2917C
    char _unk0x29180[0x89088];
    int nB2208;                             // 0xB2208
    char _unk0xB220C[0xF8];
    int nB2304;                             // 0xB2304
};
struct Object_1444BC250
{
    char _unk0x00[0x258];
    int n258;                               // 0x258
};

// 0x00000001444BC250
int sub_00000001444BC250(Object_1444BC250_1* pArg1, Object_1444BC250* pArg2)
{
    if (pArg2->n258 != 0)
        return 0;
    if (pArg1->n29148 == 0 && pArg1->nB2304 != 0)
        return 2;
    if (pArg1->nB2208 == 1)
        return 3;
    else if (pArg1->nB2208 == 0 || pArg1->nB2208 == 2)
        return 4;
    else
        return pArg1->n2917C;
}
