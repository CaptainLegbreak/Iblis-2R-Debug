// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E5FF0;
struct Object_1432E5FF0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432E1660(void*, void*);   // 0x00000001432E1660

// 0x00000001432E5FF0
void* sub_00000001432E5FF0(Object_1432E5FF0* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->Slot1(56, 8);
    void* pLocal2 = sub_0000000140335550((void*)56, pLocal1);
    return sub_00000001432E1660(pLocal2, *pArg2);
}
