// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363E7E0;
struct Object_14363E7E0_1;
struct Object_14363E7E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14363E7E0
{
    Object_14363E7E0_1* p00;                // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};

int sub_00000001437D1A50(void*);   // 0x00000001437D1A50

// 0x000000014363E7E0
void sub_000000014363E7E0(Object_14363E7E0* pArg1)
{
    if (pArg1->n10 == 2)
        pArg1->p00->Slot4(pArg1->p48);
    else
        int nLocal1 = sub_00000001437D1A50(&pArg1->n18);
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    pArg1->p58 = nullptr;
    pArg1->n60 = 0;
    pArg1->p68 = nullptr;
    pArg1->n70 = 0;
}
