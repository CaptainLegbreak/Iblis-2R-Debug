// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351A620;
struct Object_14351A620
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*, void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351A620
void sub_000000014351A620(void* pArg1, void* buffer, void* start, void* amount)
{
    Object_14351A620* pLocal1 = (Object_14351A620*)sub_0000000143519730(pArg1);
    pLocal1->Slot2(buffer, start, amount);
}
