// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347A2B0;
struct Object_14347A2B0
{
    virtual void* Slot0(int);
};

// 0x000000014347A2B0
void sub_000000014347A2B0(Object_14347A2B0** pArg1)
{
    Object_14347A2B0* pLocal1 = *pArg1;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = pLocal1->Slot0(1);
        return;
    }
    pLocal2 = nullptr;
}
