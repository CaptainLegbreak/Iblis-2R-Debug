// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A0DE0;
struct Object_1434A0DE0_1;
struct Object_1434A0DE0_2;
struct Object_1434A0DE0_2
{
    void* _unk0x00[3];
};
struct Object_1434A0DE0_1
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
    virtual void Slot9(void*, void*);
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1434A0DE0
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_000000014349F110(int);   // 0x000000014349F110
int sub_000000014349F1B0(void*, void*, int);   // 0x000000014349F1B0
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590
int sub_00000001434A4640(void*);   // 0x00000001434A4640

// 0x00000001434A0DE0
void* sub_00000001434A0DE0(Object_1434A0DE0_1* pArg1, void* pArg2, int* pArg3)
{
    Object_1434A0DE0 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    if (sub_000000014349F110(*pArg3))
    {
        sub_00000001433DA220(pArg2, &tLocal1);
        sub_00000001433DA3A0(&tLocal1);
        return pArg2;
    }
    int nLocal2;
    void* pLocal3 = sub_000000014349F590(pArg1->p08, pArg1->n10, &nLocal2);
    if (pLocal3)
    {
        sub_00000001433D8EC0(&tLocal1, 1, pLocal3, nLocal2);
        sub_00000001433DA220(pArg2, &tLocal1);
        sub_00000001433DA3A0(&tLocal1);
        return pArg2;
    }
    Object_1434A0DE0_2 tLocal4;
    pArg1->Slot9(&tLocal4, pArg3);
    if (sub_000000014349F110(*pArg3))
    {
        sub_00000001433DA220(pArg2, &tLocal1);
        sub_00000001433DA3A0(&tLocal1);
        return pArg2;
    }
    if (sub_00000001434A4640(&tLocal4) > 0)
    {
        int nLocal5 = sub_000000014349F1B0(&tLocal4, pArg1->p08, 0);
        void* pLocal6 = pArg1->p08;
        pLocal3 = sub_000000014349F590(pLocal6, nLocal5, &nLocal2);
        if (pLocal3)
        {
            sub_00000001433D8EC0(&tLocal1, 1, pLocal3, nLocal2);
            sub_00000001433DA220(pArg2, &tLocal1);
            sub_00000001433DA3A0(&tLocal1);
            return pArg2;
        }
    }
    *pArg3 = 17;
    sub_00000001433DA220(pArg2, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
    return pArg2;
}
