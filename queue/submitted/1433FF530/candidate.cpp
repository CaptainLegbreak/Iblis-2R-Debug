// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_1433FF530;
struct Object_1433FF530
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int, void*);
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};

int sub_00000001433D8730(void*, void*, int, void*);   // 0x00000001433D8730
void* sub_00000001433D9FE0(Object_1433DE4D0*, unsigned short*, int, int);   // 0x00000001433D9FE0
int sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
// iblis: differs the result is used here
char sub_00000001433FEE70(int);   // 0x00000001433FEE70

// 0x00000001433FF530
int sub_00000001433FF530(Object_1433FF530* pArg1, int nArg2, void* pArg3, int nArg4, int* pArg5)
{
    if (sub_00000001433FEE70(*pArg5))
        return 0;
    if ((!pArg3 ? nArg4 != 0 ? 1 : 0 : nArg4 < 0 ? 1 : 0) != 0)
    {
        *pArg5 = 1;
        return 0;
    }
    Object_1433DE4D0 tLocal1;
    sub_00000001433D9FE0(&tLocal1, (unsigned short*)pArg3, 0, nArg4);
    if (pArg1->Slot6(nArg2, &tLocal1))
    {
        int nLocal2 = sub_00000001433D8730(&tLocal1, pArg3, nArg4, pArg5);
        sub_00000001433DA3A0(&tLocal1);
        return nLocal2;
    }
    else
    {
        int nLocal3 = -1;
        sub_00000001433DA3A0(&tLocal1);
        return nLocal3;
    }
    return sub_00000001433DA3A0(&tLocal1);
}
