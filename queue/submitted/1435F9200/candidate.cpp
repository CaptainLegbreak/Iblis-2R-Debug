// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F9200;
struct Object_1435F9200
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435FB3D0(void*, void*);   // 0x00000001435FB3D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435F9200
void* sub_00000001435F9200(Object_1435F9200* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->Slot1(0xB50, 8);
    void* pLocal2 = sub_0000000140335550((void*)0xB50, pLocal1);
    return sub_00000001435FB3D0(pLocal2, pArg2);
}
