// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143360F40;
struct Object_143360F40_1;
struct Object_143360F40_2;
struct Object_143360F40_3;
struct Object_143360F40_4;
struct Object_143360F40_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_143360F40_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_143360F40_2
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
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13(int, void*, int);
};
struct Object_143360F40_1
{
    char _unk0x00[0x68];
    Object_143360F40_2* p68;                // 0x68
};
struct Object_143360F40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
void* sub_00000001433288A0(void*, int);   // 0x00000001433288A0
int sub_0000000143364990(unsigned char, unsigned char);   // 0x0000000143364990
int sub_00000001433866C0(int, int);   // 0x00000001433866C0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x0000000143360F40
int sub_0000000143360F40(Object_143360F40_1* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = g_00000001481A4510[(unsigned long long)(unsigned int)nArg2];
    if (nLocal2 == 0)
        return nLocal1;
    int nLocal3 = sub_00000001433C7FD0(nArg2);
    int nLocal4 = 0;
    int nLocal5 = 0;
    Object_143360F40 tLocal6 = {};
    tLocal6.n00 = nLocal2;
    if (pArg1->p68->Slot13(3, &tLocal6, 12) >= 0)
    {
        nLocal4 = tLocal6.n04;
        nLocal5 = tLocal6.n08;
    }
    int nLocal7 = nLocal4;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(nLocal3, 32)))
    {
        Object_143360F40_3 tLocal8 = {};
        tLocal8.n00 = sub_0000000143364990(nArg2, 0);
        if (pArg1->p68->Slot13(3, &tLocal8, 12) >= 0)
            nLocal7 = tLocal8.n04;
    }
    if (nLocal4 & 2)
        sub_00000001433288A0(&nLocal1, 1);
    if (nLocal4 & 2)
        sub_00000001433288A0(&nLocal1, 2);
    if (nLocal4 & 0x10)
        sub_00000001433288A0(&nLocal1, 4);
    if (nLocal4 & 0x20)
        sub_00000001433288A0(&nLocal1, 8);
    if (nLocal4 & 0x40)
        sub_00000001433288A0(&nLocal1, 16);
    if (nLocal4 & 0x80)
        sub_00000001433288A0(&nLocal1, 32);
    if (nLocal4 & 0x80)
        sub_00000001433288A0(&nLocal1, 64);
    if (nLocal7 & 0x100)
        sub_00000001433288A0(&nLocal1, 128);
    if (nLocal4 & 0x2000000)
        sub_00000001433288A0(&nLocal1, 256);
    if (nLocal4 & 0x4000)
        sub_00000001433288A0(&nLocal1, 0x400);
    if (nLocal4 & 0x10000)
        sub_00000001433288A0(&nLocal1, 0x800);
    sub_00000001433288A0(&nLocal1, 0x1000);
    sub_00000001433288A0(&nLocal1, 0x2000);
    if (nLocal4 & 0x8000)
        sub_00000001433288A0(&nLocal1, 0x4000);
    if (nLocal7 & 0x40000)
        sub_00000001433288A0(&nLocal1, 0x10000);
    if (nLocal7 & 0x200)
        sub_00000001433288A0(&nLocal1, 0x20000);
    if (nLocal7 & 0x400)
        sub_00000001433288A0(&nLocal1, 0x40000);
    if (nLocal5 & 0x80)
        sub_00000001433288A0(&nLocal1, 0x80000);
    int nLocal9 = sub_00000001433866C0(sub_00000001433866C0(sub_00000001433866C0(sub_00000001433866C0(sub_00000001433866C0(1, 2), 4), 8), 16), 32);
    if ((nLocal5 & nLocal9) == nLocal9)
        sub_00000001433288A0(&nLocal1, 0x100000);
    if (Byte(nArg3) != Byte(0))
    {
        Object_143360F40_4 tLocal10 = {};
        tLocal10.n00 = nLocal2;
        tLocal10.n04 = 1 << nArg3;
        tLocal10.n08 = 0;
        tLocal10.n0C = 0;
        if (pArg1->p68->Slot13(4, &tLocal10, 16) >= 0 && tLocal10.n0C > 0)
            sub_00000001433288A0(&nLocal1, 0x8000);
    }
    return nLocal1;
}
