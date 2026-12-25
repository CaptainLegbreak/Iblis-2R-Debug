// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A0C00;
struct Object_1434A0C00_1;
struct Object_1434A0C00_2;
struct Object_1434A0C00_2
{
    char _unk0x00[0x40];
};
struct Object_1434A0C00_1
{
    void* _unk0x00[3];
};
struct Object_1434A0C00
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
    virtual void* Slot9(void*, void*);
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0
char sub_000000014349F110(int);   // 0x000000014349F110
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590
int sub_00000001434A2250(void*, void*, void*, int, void*);   // 0x00000001434A2250
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434A0C00
int sub_00000001434A0C00(Object_1434A0C00* pArg1, Object_1434A0C00_2* pArg2, int nArg3, int* pArg4)
{
    if (pArg1->n10 == 8 || pArg1->n10 == 9)
    {
        Object_1434A0C00_1 tLocal1;
        void* pLocal2 = pArg1->Slot9(&tLocal1, pArg4);
        void* pLocal3 = pArg1->p08;
        return sub_00000001434A2250(pLocal3, pLocal2, pArg2, nArg3, pArg4);
    }
    if (sub_000000014349F110(*pArg4))
        return 0;
    if ((!pArg2 ? nArg3 != 0 ? 1 : 0 : nArg3 < 0 ? 1 : 0) != 0)
    {
        *pArg4 = 1;
        return 0;
    }
    if (nArg3 < 1)
    {
        *pArg4 = 15;
        return 1;
    }
    int nLocal4;
    void* pLocal5 = sub_000000014349F590(pArg1->p08, pArg1->n10, &nLocal4);
    if (pLocal5)
    {
        Object_1434A0C00_2* pLocal6 = &pArg2[0];
        sub_00000001433D8EC0(pLocal6, 1, pLocal5, nLocal4);
        return 1;
    }
    *pArg4 = 17;
    return 0;
}
