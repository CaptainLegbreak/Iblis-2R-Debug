// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BB100;
struct Object_1434BB100_1;
struct Object_1434BB100_1
{
    char _unk0x00[0x10];
    Object_1434BB100* p10;                  // 0x10
};
struct Object_1434BB100
{
    virtual void* Slot0(int);
};

// 0x00000001434BB100
void sub_00000001434BB100(Object_1434BB100_1* pArg1)
{
    Object_1434BB100* pLocal1 = pArg1->p10;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    pArg1->p10 = nullptr;
}
