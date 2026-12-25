// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C3C30;
struct Object_1409C3C30_1;
struct Object_1409C3C30_2;
struct Object_1409C3C30_1
{
    char _unk0x00[0x14];
};
struct Object_1409C3C30_2
{
    Object_1409C3C30_1 t00;                 // 0x00
};
struct Object_1409C3C30
{
    Object_1409C3C30_1 t00;                 // 0x00
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

// 0x00000001409C3C30
void* sub_00000001409C3C30(Object_1409C3C30* pArg1, Object_1409C3C30_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}
