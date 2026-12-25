// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432AA6E0;
struct Object_1432AA6E0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143288920(void*, void*);   // 0x0000000143288920

// 0x00000001432AA6E0
void* sub_00000001432AA6E0(Object_1432AA6E0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->Slot1(64, 8);
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    return sub_0000000143288920(pLocal2, pArg2);
}
