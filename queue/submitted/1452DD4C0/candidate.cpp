// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DD4C0;
struct Object_1452DD4C0_1;
struct Object_1452DD4C0_2;
struct Object_1452DD4C0_2
{
    char _unk0x00[0x38];
};
struct Object_1452DD4C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};
struct Object_1452DD4C0
{
    char _unk0x00[0x10];
    Object_1452DD4C0_1* p10;                // 0x10
    char _unk0x18[0x18];
    void* p30;                              // 0x30
    char _unk0x38[0x198];
    void* p1D0;                             // 0x1D0
};

void sub_00000001452D7BE0(void*, void*, void*);   // 0x00000001452D7BE0
void* sub_00000001452D94A0(void*, void*);   // 0x00000001452D94A0
void* sub_00000001452DA820(void*);   // 0x00000001452DA820
void sub_00000001452DB7D0(void*);   // 0x00000001452DB7D0

// 0x00000001452DD4C0
void sub_00000001452DD4C0(Object_1452DD4C0** pArg1)
{
    if (!(*pArg1)->p10->Slot4())
    {
        (*pArg1)->p1D0 = nullptr;
        return;
    }
    Object_1452DD4C0_2 tLocal1 = {};
    void* pLocal2 = (*pArg1)->p30;
    void* pLocal3;
    void* pLocal4 = sub_00000001452D94A0(&pLocal3, *pArg1);
    void* pLocal5 = sub_00000001452DA820(&tLocal1);
    sub_00000001452D7BE0(pLocal2, pLocal5, pLocal4);
    sub_00000001452DB7D0(&tLocal1);
}
