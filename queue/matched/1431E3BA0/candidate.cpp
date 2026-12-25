// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E3BA0;
struct Object_1431E3BA0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142EF4870(void*, void*, void*);   // 0x0000000142EF4870

// 0x00000001431E3BA0
void* sub_00000001431E3BA0(Object_1431E3BA0* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->Slot1(32, 8);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    return sub_0000000142EF4870(pLocal2, *pArg2, pArg3);
}
