// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED9E10;
struct Object_142ED9E10
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142EE5570(void*, void*, int);   // 0x0000000142EE5570
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142ED9E10
void* sub_0000000142ED9E10(Object_142ED9E10* pArg1, void** pArg2, int* pArg3)
{
    void* pLocal1 = pArg1->Slot1(0x2260, 8);
    void* pLocal2 = sub_0000000140335550((void*)0x2260, pLocal1);
    return sub_0000000142EE5570(pLocal2, *pArg2, *pArg3);
}
