// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336E910;
struct Object_14336E910
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014337C930(void*, void*);   // 0x000000014337C930
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014336E910
void* sub_000000014336E910(Object_14336E910* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->Slot1(928, 8);
    void* pLocal2 = sub_0000000140335550((void*)928, pLocal1);
    return sub_000000014337C930(pLocal2, *pArg2);
}
