// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341CB70;
struct Object_14341CB70_1;
struct Object_14341CB70_1
{
    char _unk0x00[0x60];
    Object_14341CB70* p60;                  // 0x60
};
struct Object_14341CB70
{
    virtual void* Slot0(int);
};

// 0x000000014341CB70
void sub_000000014341CB70(Object_14341CB70_1* pArg1)
{
    Object_14341CB70* pLocal1 = pArg1->p60;
    Object_14341CB70* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = pLocal2->Slot0(1);
    else
        pLocal3 = nullptr;
    pArg1->p60 = nullptr;
}
