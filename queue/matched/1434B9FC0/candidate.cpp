// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B9FC0;
struct Object_1434B9FC0
{
    virtual void* Slot0(int);
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434B9FC0
void sub_00000001434B9FC0(Object_1434B9FC0** pArg1)
{
    Object_1434B9FC0** pLocal1 = pArg1;
    Object_1434B9FC0* pLocal2 = *pLocal1;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = pLocal2->Slot0(1);
    else
        pLocal3 = nullptr;
    sub_000000014533DB30(pLocal1);
}
