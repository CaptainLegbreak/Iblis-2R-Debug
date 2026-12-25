// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436334B0;
struct Object_1436334B0_1;
struct Object_1436334B0_2;
struct Object_1436334B0_2
{
    Object_1436334B0_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1436334B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1436334B0
{
    Object_1436334B0_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void sub_0000000140546E80(void*, int);   // 0x0000000140546E80
void* sub_0000000140546EB0(void*, void*, int);   // 0x0000000140546EB0
void sub_000000014054ACD0(void*, int);   // 0x000000014054ACD0

// 0x00000001436334B0
void* sub_00000001436334B0(Object_1436334B0* pArg1, Object_1436334B0_2* pArg2)
{
    if (pArg1->p00 == pArg2->p00)
    {
        sub_0000000140546E80(pArg1->p08, pArg1->n10);
        pArg1->p00->Slot4(pArg1->p08);
        pArg1->p08 = pArg2->p08;
        pArg1->n10 = pArg2->n10;
        pArg1->n14 = pArg2->n14;
        pArg2->p08 = nullptr;
        pArg2->n10 = 0;
        pArg2->n14 = 0;
    }
    else
    {
        sub_0000000140546E80(pArg1->p08, pArg1->n10);
        sub_000000014054ACD0(pArg1, pArg2->n10);
        pArg1->p08 = sub_0000000140546EB0(pArg1->p08, pArg2->p08, pArg2->n10);
        pArg1->n10 = pArg2->n10;
    }
    return pArg1;
}
