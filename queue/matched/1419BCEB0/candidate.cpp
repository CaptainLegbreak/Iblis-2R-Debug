// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BCEB0;
struct Object_1419BCEB0
{
    virtual void* Slot0(int);
    char _unk0x08[0x8];
    Object_1419BCEB0* p10;                  // 0x10
};

// 0x00000001419BCEB0
void sub_00000001419BCEB0(Object_1419BCEB0* pArg1, Object_1419BCEB0* pArg2)
{
    while (pArg1 != pArg2 && pArg1)
    {
        Object_1419BCEB0* pLocal1 = pArg1;
        pArg1 = pArg1->p10;
        pLocal1->p10 = nullptr;
        Object_1419BCEB0* pLocal2 = pLocal1;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
}
