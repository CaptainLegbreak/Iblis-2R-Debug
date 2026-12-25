// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288030;
struct Object_143288030
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143287880(void*, void*, void*);   // 0x0000000143287880

// 0x0000000143288030
void* sub_0000000143288030(Object_143288030* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->Slot1(216, 8);
    void* pLocal2 = sub_0000000140335550((void*)216, pLocal1);
    return sub_0000000143287880(pLocal2, pArg2, pArg3);
}
