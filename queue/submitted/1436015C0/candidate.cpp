// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436015C0;
struct Object_1436015C0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143601A20(void*, void*, int, void*);   // 0x0000000143601A20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436015C0
void* sub_00000001436015C0(Object_1436015C0* pArg1, void* pArg2, int* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->Slot1(896, 8);
    void* pLocal2 = sub_0000000140335550((void*)896, pLocal1);
    return sub_0000000143601A20(pLocal2, pArg2, *pArg3, pArg4);
}
