// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB28D0;
struct Object_142CB28D0
{
    virtual void Slot0();
    virtual void* Slot1();
};

void* sub_0000000142CAAB40(void*, void*);   // 0x0000000142CAAB40

// 0x0000000142CB28D0
bool sub_0000000142CB28D0(void** pArg1, Object_142CB28D0* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = pArg2->Slot1();
    return sub_0000000142CAAB40(pLocal2, pLocal1) != nullptr;
}
