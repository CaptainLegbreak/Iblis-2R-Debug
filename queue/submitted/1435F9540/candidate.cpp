// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F9540;
struct Object_1435F9540
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143623380(void*, void*);   // 0x0000000143623380
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435F9540
void* sub_00000001435F9540(Object_1435F9540* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->Slot1(240, 8);
    void* pLocal2 = sub_0000000140335550((void*)240, pLocal1);
    return sub_0000000143623380(pLocal2, pArg2);
}
