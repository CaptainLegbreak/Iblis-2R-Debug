// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362DF40;
struct Object_14362DF40
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143655500(void*, void*);   // 0x0000000143655500

// 0x000000014362DF40
void* sub_000000014362DF40(Object_14362DF40* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->Slot1(16, 8);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    return sub_0000000143655500(pLocal2, pArg2);
}
