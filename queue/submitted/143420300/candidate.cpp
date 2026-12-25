// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143420300;
struct Object_143420300_1;
struct Object_143420300_1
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
    virtual int Slot9(void*, void*);
};
struct Object_143420300
{
    char _unk0x00[0x40];
};

void* sub_00000001433DA0F0(void*, void*, int, int);   // 0x00000001433DA0F0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_000000014341EC50(int);   // 0x000000014341EC50

// 0x0000000143420300
int sub_0000000143420300(Object_143420300_1* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    if (sub_000000014341EC50(*pArg4))
        return 0;
    Object_143420300 tLocal1;
    sub_00000001433DA0F0(&tLocal1, pArg2, nArg3, 0);
    int nLocal2 = pArg1->Slot9(&tLocal1, pArg4);
    sub_00000001433DA3A0(&tLocal1);
    return nLocal2;
}
