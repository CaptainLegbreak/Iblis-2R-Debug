// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517C500;
struct Object_14517C500_1;
struct Object_14517C500_2;
struct Object_14517C500_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual bool Slot11();
};
struct Object_14517C500_1
{
    void* _unk0x00[3];
};
struct Object_14517C500
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_000000014517B520(void*);   // 0x000000014517B520
bool sub_000000014517BDF0(void*);   // 0x000000014517BDF0
void* sub_000000014517BF30(void*);   // 0x000000014517BF30
void* sub_0000000145180520(void*, void*);   // 0x0000000145180520

// 0x000000014517C500
unsigned char sub_000000014517C500(Object_14517C500** pArg1)
{
    void* pLocal1 = &(*pArg1)->n18;
    Object_14517C500_1 tLocal2;
    sub_0000000145180520(pLocal1, &tLocal2);
    if (sub_000000014517BDF0(&tLocal2))
    {
        Object_14517C500_2* pLocal3 = (Object_14517C500_2*)sub_000000014517BF30(&tLocal2);
        bool bLocal4 = pLocal3->Slot11();
        sub_000000014517B520(&tLocal2);
        return bLocal4;
    }
    sub_000000014517B520(&tLocal2);
    return 0;
}
