// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342C2B0;
struct Object_14342C2B0_1;
struct Object_14342C2B0_2;
struct Object_14342C2B0_2
{
    char _unk0x00[0x2];
};
struct Object_14342C2B0_1
{
    char _unk0x00[0x10];
    Object_14342C2B0* p10;                  // 0x10
    char _unk0x18[0x8];
    Object_14342C2B0* p20;                  // 0x20
};
struct Object_14342C2B0
{
    char _unk0x00[0x2];
};

int sub_0000000143405240(void*, void*, int);   // 0x0000000143405240

// 0x000000014342C2B0
bool sub_000000014342C2B0(Object_14342C2B0_1* pArg1, Object_14342C2B0_2* pArg2, Object_14342C2B0_2* pArg3)
{
    int nLocal1 = (int)(pArg1->p20 - pArg1->p10);
    return nLocal1 == (int)(pArg3 - pArg2) && !sub_0000000143405240(pArg1->p10, pArg2, nLocal1) ? true : false;
}
