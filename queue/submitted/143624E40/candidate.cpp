// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143624E40;
struct Object_143624E40
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143626510(void*, void*);   // 0x0000000143626510
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143624E40
void* sub_0000000143624E40(Object_143624E40* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->Slot1(400, 8);
    void* pLocal2 = sub_0000000140335550((void*)400, pLocal1);
    return sub_0000000143626510(pLocal2, *pArg2);
}
