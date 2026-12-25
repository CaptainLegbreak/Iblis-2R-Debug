// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E6160;
struct Object_1432E6160
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432DB760(void*, void*);   // 0x00000001432DB760

// 0x00000001432E6160
void* sub_00000001432E6160(Object_1432E6160* pArg1, void** pArg2)
{
    void* pLocal1 = pArg1->Slot1(48, 8);
    void* pLocal2 = sub_0000000140335550((void*)48, pLocal1);
    return sub_00000001432DB760(pLocal2, *pArg2);
}
