// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437F3900;
struct deflate_state_140B62470;
struct Object_1437F3900
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    deflate_state_140B62470* p28;           // 0x28
    char _unk0x30[0x18];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct deflate_state_140B62470
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x10];
    int n40;                                // 0x40
};

int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220
int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900
int sub_00000001437FE370(int, void*, int);   // 0x00000001437FE370
void sub_00000001437FEFE0(deflate_state_140B62470*);   // 0x00000001437FEFE0

// 0x00000001437F37C0
int sub_00000001437F37C0(Object_1437F3900* pArg1)
{
    if (sub_00000001437F3900(pArg1))
        return -2;
    pArg1->n1C = 0;
    pArg1->n0C = 0;
    pArg1->p20 = nullptr;
    pArg1->n48 = 2;
    deflate_state_140B62470* pLocal1 = pArg1->p28;
    pLocal1->n28 = 0;
    pLocal1->p20 = pLocal1->p10;
    if (pLocal1->n2C < 0)
        pLocal1->n2C = -pLocal1->n2C;
    pLocal1->n08 = pLocal1->n2C == 2 ? 57 : pLocal1->n2C != 0 ? 42 : 113;
    pArg1->n4C = pLocal1->n2C == 2 ? sub_00000001437EE220(0, nullptr, 0) : sub_00000001437FE370(0, nullptr, 0);
    pLocal1->n40 = 0;
    sub_00000001437FEFE0(pLocal1);
    return 0;
}
