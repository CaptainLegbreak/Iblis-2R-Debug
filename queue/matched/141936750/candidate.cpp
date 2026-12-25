// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CC890;
struct Object_141936750;
struct Object_141936750
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
};

// 0x0000000141936750
void sub_0000000141936750(Object_141936750* pArg1, Object_1418CC890* pArg2)
{
    pArg2->sub_00000001418CC890(pArg1->p30);
    pArg2->sub_00000001418CC890(pArg1->p28);
    pArg2->sub_00000001418CC890(pArg1->p20);
    pArg2->sub_00000001418CC890(pArg1->p18);
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->p30 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p18 = nullptr;
}
