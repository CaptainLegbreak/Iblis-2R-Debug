// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14587A100;
struct Object_14587A100
{
    virtual void Slot0();
    virtual void* Slot1(int);
};

// 0x000000014587A100
void sub_000000014587A100(void* pArg1, Object_14587A100* pArg2)
{
    Object_14587A100* pLocal1 = pArg2;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = pLocal1->Slot1(1);
        return;
    }
    pLocal2 = nullptr;
}
