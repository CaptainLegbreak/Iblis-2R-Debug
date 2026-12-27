// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435420D0;
struct Object_1435420D0_1;
struct Object_1435420D0_2;
struct Object_1435420D0_2
{
    Object_1435420D0_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1435420D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1435420D0
{
    Object_1435420D0_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void sub_000000014352F360(void*, int);   // 0x000000014352F360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014353E420(void*, void*, int);   // 0x000000014353E420
void sub_0000000143546450(void*, int);   // 0x0000000143546450

// 0x00000001435420D0
void* sub_00000001435420D0(Object_1435420D0* pArg1, Object_1435420D0_2* other)
{
    if (pArg1->p00 == other->p00)
    {
        sub_000000014352F360(pArg1->p08, pArg1->n10);
        pArg1->p00->Slot4(pArg1->p08);
        pArg1->p08 = other->p08;
        pArg1->n10 = other->n10;
        pArg1->n14 = other->n14;
        other->p08 = nullptr;
        other->n10 = 0;
        other->n14 = 0;
    }
    else
    {
        sub_000000014352F360(pArg1->p08, pArg1->n10);
        sub_0000000143546450(pArg1, other->n10);
        pArg1->p08 = sub_000000014353E420(pArg1->p08, other->p08, other->n10);
        pArg1->n10 = other->n10;
    }
    return pArg1;
}
