// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E60D0;
struct Object_1432E60D0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432DC440(void*, void*, void*, void*);   // 0x00000001432DC440
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432E60D0
void* sub_00000001432E60D0(Object_1432E60D0* pArg1, void** pArg2, void** pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->Slot1(552, 8);
    void* pLocal2 = sub_0000000140335550((void*)552, pLocal1);
    return sub_00000001432DC440(pLocal2, *pArg2, *pArg3, pArg4);
}
