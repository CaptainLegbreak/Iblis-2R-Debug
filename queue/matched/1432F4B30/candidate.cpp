// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1432F4B30;
struct Object_1432F4B30_1;
struct Object_1432F4B30
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x218];
    int n278;                           // 0x278
};
struct Object_1432F4B30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_1432F4B30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(int, void*);
    virtual int vf30(int, int, void*);
    virtual void vf31();
    virtual void vf32();
    virtual int vf33(int, void*, int);
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001432EA1B0(unsigned char, unsigned char);   // 0x00000001432EA1B0
void* sub_00000001433288A0(void*, int);   // 0x00000001433288A0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432F4B30
int sub_00000001432F4B30(Object_1432F4B30* pArg1, unsigned char nArg2, E8 nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = g_00000001481A0340[(unsigned int)nArg2];
    if (!nLocal2)
    {
        return nLocal1;
    }
    int nLocal3 = sub_00000001433C7FD0(nArg2);
    int nLocal4 = 0;
    int nLocal5 = 0;
    ((Interface_1432F4B30*)pArg1->p58)->vf29(nLocal2, &nLocal4);
    Object_1432F4B30_1 tLocal6 = {};
    tLocal6.n00 = nLocal2;
    if (((Interface_1432F4B30*)pArg1->p58)->vf33(3, &tLocal6, 8) >= 0)
    {
        nLocal5 = tLocal6.n04;
    }
    int nLocal7 = nLocal4;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(nLocal3, 32)))
    {
        int nLocal8 = sub_00000001432EA1B0(nArg2, 0);
        ((Interface_1432F4B30*)pArg1->p58)->vf29(nLocal8, &nLocal7);
    }
    if (nLocal4 & 4)
    {
        sub_00000001433288A0(&nLocal1, 1);
    }
    if (nLocal4 & 2)
    {
        sub_00000001433288A0(&nLocal1, 2);
    }
    if (nLocal4 & 16)
    {
        sub_00000001433288A0(&nLocal1, 4);
    }
    if (nLocal4 & 32)
    {
        sub_00000001433288A0(&nLocal1, 8);
    }
    if (nLocal4 & 64)
    {
        sub_00000001433288A0(&nLocal1, 16);
    }
    if (nLocal4 & 128)
    {
        sub_00000001433288A0(&nLocal1, 32);
    }
    if (nLocal4 & 128 && pArg1->n278 >= 0xA100)
    {
        sub_00000001433288A0(&nLocal1, 64);
    }
    if (nLocal7 & 256)
    {
        sub_00000001433288A0(&nLocal1, 128);
    }
    if (nLocal4 & 0x2000000)
    {
        sub_00000001433288A0(&nLocal1, 256);
    }
    if (nLocal4 & 0x4000)
    {
        sub_00000001433288A0(&nLocal1, 0x400);
    }
    if (nLocal4 & 0x10000)
    {
        sub_00000001433288A0(&nLocal1, 0x800);
    }
    sub_00000001433288A0(&nLocal1, 0x1000);
    sub_00000001433288A0(&nLocal1, 0x2000);
    if (nLocal4 & 0x8000)
    {
        sub_00000001433288A0(&nLocal1, 0x4000);
    }
    if (nLocal7 & 0x40000)
    {
        sub_00000001433288A0(&nLocal1, 0x10000);
    }
    if (nLocal7 & 512)
    {
        sub_00000001433288A0(&nLocal1, 0x20000);
    }
    if (nLocal7 & 0x400)
    {
        sub_00000001433288A0(&nLocal1, 0x40000);
    }
    if (nLocal5 & 128)
    {
        sub_00000001433288A0(&nLocal1, 0x80000);
    }
    int nLocal9 = 63;
    if ((nLocal5 & nLocal9) == nLocal9)
    {
        sub_00000001433288A0(&nLocal1, 0x100000);
    }
    if (nArg3 != E8())
    {
        unsigned int nLocal10 = 0;
        if (((Interface_1432F4B30*)pArg1->p58)->vf30(nLocal2, 1 << (int)nArg3, &nLocal10) >= 0 && nLocal10 > 0)
        {
            sub_00000001433288A0(&nLocal1, 0x8000);
        }
    }
    return nLocal1;
}
