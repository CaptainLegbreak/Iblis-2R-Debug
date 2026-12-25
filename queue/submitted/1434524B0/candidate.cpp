// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434524B0;
struct Object_1434524B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6(void*);
    unsigned char n08;                      // 0x08
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
int sub_00000001433D9990(void*);   // 0x00000001433D9990
int Length(void*);   // 0x00000001433DE010
char sub_00000001434522B0(int);   // 0x00000001434522B0

// 0x00000001434524B0
int sub_00000001434524B0(Object_1434524B0* pArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = pArg1->Slot6(pArg3);
    if (sub_00000001434522B0(*pArg3) && pLocal1)
    {
        sub_00000001433D8D80(&pArg1->n08, pLocal1);
        if (pArg2)
            *pArg2 = Length(&pArg1->n08);
        return sub_00000001433D9990(&pArg1->n08);
    }
    return 0;
}
