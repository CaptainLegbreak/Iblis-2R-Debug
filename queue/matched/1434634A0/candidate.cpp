// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434634A0;
struct Object_1434634A0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();
};

char sub_0000000143460CB0(int);   // 0x0000000143460CB0

// 0x00000001434634A0
void* sub_00000001434634A0(Object_1434634A0* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    if (sub_0000000143460CB0(*pArg4))
        return nullptr;
    if (*pArg3 == 0)
    {
        *pArg3 = 1;
        return nullptr;
    }
    void* pLocal1 = pArg1->Slot3();
    if (!pLocal1)
        *pArg4 = 7;
    else
        *pArg4 = -126;
    return pLocal1;
}
