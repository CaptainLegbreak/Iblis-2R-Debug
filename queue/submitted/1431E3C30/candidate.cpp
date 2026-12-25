// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E3C30;
struct Object_1431E3C30
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143148760(void*, void*, void*);   // 0x0000000143148760

// 0x00000001431E3C30
void* sub_00000001431E3C30(Object_1431E3C30* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->Slot1(16, 8);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    return sub_0000000143148760(pLocal2, *pArg2, pArg3);
}
