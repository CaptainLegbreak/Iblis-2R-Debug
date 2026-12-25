// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336E0D0;
struct Object_14336E0D0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014337D0A0(void*, void*);   // 0x000000014337D0A0

// 0x000000014336E0D0
void* sub_000000014336E0D0(Object_14336E0D0* pArg1, int* pArg2)
{
    void* pLocal1 = pArg1->Slot1(32, 8);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    return sub_000000014337D0A0(pLocal2, (void*)(long long)*pArg2);
}
