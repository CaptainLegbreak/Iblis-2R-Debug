// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DE10;
struct Object_141A0DE10
{
    virtual void* Slot0(int);
    char _unk0x08[0x10];
    int n18;                                // 0x18
};

// 0x0000000141A0DE10
void sub_0000000141A0DE10(Object_141A0DE10* pArg1)
{
    --pArg1->n18;
    if (pArg1->n18 <= 0)
    {
        Object_141A0DE10* pLocal1 = pArg1;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = pLocal1->Slot0(1);
            return;
        }
        pLocal2 = nullptr;
    }
}
