// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432AA670;
struct Object_1432AA670
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432891C0(void*, void*);   // 0x00000001432891C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432AA670
void* sub_00000001432AA670(Object_1432AA670* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->Slot1(464, 8);
    void* pLocal2 = sub_0000000140335550((void*)464, pLocal1);
    return sub_00000001432891C0(pLocal2, *pArg2);
}
