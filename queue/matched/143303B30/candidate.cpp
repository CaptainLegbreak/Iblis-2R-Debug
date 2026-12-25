// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143303B30;
struct Object_143303B30
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432ED270(void*, void*, void*, void*);   // 0x00000001432ED270
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143303B30
void* sub_0000000143303B30(Object_143303B30* pArg1, void** pArg2, void** pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->Slot1(0x568, 8);
    void* pLocal2 = sub_0000000140335550((void*)0x568, pLocal1);
    return sub_00000001432ED270(pLocal2, *pArg2, *pArg3, pArg4);
}
