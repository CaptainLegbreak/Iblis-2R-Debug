// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336E9F0;
struct Object_14336E9F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014337CD20(void*, void*);   // 0x000000014337CD20

// 0x000000014336E9F0
void* sub_000000014336E9F0(Object_14336E9F0* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->Slot1(112, 8);
    void* pLocal2 = sub_0000000140335550((void*)112, pLocal1);
    return sub_000000014337CD20(pLocal2, *pArg2);
}
