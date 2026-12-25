// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_145184110;
struct Object_145184110_1;
struct Object_145184110_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_145184110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[3];
};

void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x0000000145184110
unsigned char sub_0000000145184110(Object_145184110* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        Object_145184110_1* pLocal3 = (Object_145184110_1*)(&tLocal2)->operator->();
        bool bLocal4 = pLocal3->Slot5();
        sub_000000014517B5E0(&tLocal2);
        return bLocal4;
    }
    sub_000000014517B5E0(&tLocal2);
    return 0;
}
