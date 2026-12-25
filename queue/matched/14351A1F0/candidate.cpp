// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351A1F0;
struct Object_14351A1F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351A1F0
void sub_000000014351A1F0(void* pArg1, void* pArg2)
{
    Object_14351A1F0* pLocal1 = (Object_14351A1F0*)sub_0000000143519730(pArg1);
    pLocal1->Slot4(pArg2);
}
