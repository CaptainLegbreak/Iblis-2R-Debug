// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F9470;
struct Object_1436228D0;
struct Object_1436228D0_1;
struct Object_1436228D0_2;
struct Object_1436228D0_3;
struct Object_1436228D0_4;
struct Object_1435F9470
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001436228D0(Object_1436228D0*, void*, Object_1436228D0_1*, void*, Object_1436228D0_2*, Object_1436228D0_3*, Object_1436228D0_4*);   // 0x00000001436228D0

// 0x00000001435F9470
void* sub_00000001435F9470(Object_1435F9470* pArg1, void** pArg2, Object_1436228D0_1* pArg3, void** pArg4, Object_1436228D0_2* pArg5, Object_1436228D0_3* pArg6, Object_1436228D0_4* pArg7)
{
    void* pLocal1 = pArg1->Slot1(104, 8);
    Object_1436228D0* pLocal2 = (Object_1436228D0*)sub_0000000140335550((void*)104, pLocal1);
    return sub_00000001436228D0(pLocal2, *pArg2, pArg3, *pArg4, pArg5, pArg6, pArg7);
}
