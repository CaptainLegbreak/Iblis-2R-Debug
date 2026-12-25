// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1432F6C30;
struct Object_1432F6C30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, int, void*);
};

extern char g_0000000148197518[];   // 0x0000000148197518

// 0x00000001432F6C30
void sub_00000001432F6C30(void* pArg1, Object_1432F6C30* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pArg2 && pLocal1)
    {
        int nLocal2 = strlen((const char*)pLocal1);
        pArg2->Slot5(g_0000000148197518, nLocal2, pLocal1);
    }
}
