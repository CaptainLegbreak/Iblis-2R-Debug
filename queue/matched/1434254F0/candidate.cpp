// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434254F0;
struct Object_1434254F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*, void*);
};

void* sub_00000001434527D0(void*, void*, int, void*);   // 0x00000001434527D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434254F0
void* sub_00000001434254F0(Object_1434254F0* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1->Slot4(&nLocal1, pArg2);
    return sub_00000001434527D0(pArg1, pLocal2, nLocal1, pArg2);
}
