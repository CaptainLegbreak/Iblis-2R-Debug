// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580FB50;
struct Object_14580FB50
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};

void sub_000000014580F590(void*, void*);   // 0x000000014580F590

// 0x000000014580FB50
void sub_000000014580FB50(Object_14580FB50* pArg1, void* pArg2)
{
    sub_000000014580F590(pArg2, pArg1->Slot2());
}
