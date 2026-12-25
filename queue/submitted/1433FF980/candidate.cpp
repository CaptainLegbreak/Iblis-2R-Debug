// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_1433FF980;
struct Object_1433FF980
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
    virtual int Slot11(void*, void*);
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};

void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_00000001433FEE70(int);   // 0x00000001433FEE70

// 0x00000001433FF980
int sub_00000001433FF980(Object_1433FF980* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    if (sub_00000001433FEE70(*pArg4))
        return 0;
    if (!pArg2 && nArg3 != 0 || nArg3 < -1)
    {
        *pArg4 = 1;
        return 0;
    }
    Object_1433DE4D0 tLocal1;
    sub_00000001433D9EE0(&tLocal1, nArg3 < 0 ? true : false, (unsigned short*)pArg2, nArg3);
    int nLocal2 = pArg1->Slot11(&tLocal1, pArg4);
    sub_00000001433DA3A0(&tLocal1);
    return nLocal2;
}
