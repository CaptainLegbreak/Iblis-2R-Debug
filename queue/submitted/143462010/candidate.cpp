// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434180D0;
struct Object_143418570;
struct Object_1434636A0;
struct Object_143462010;
struct Object_143462010_1;
struct Object_143462010_2;
struct Object_143462010_3;
struct Object_143462010
{
    char _unk0x00[0x148];
    Object_143462010_2* p148;           // 0x148
    char _unk0x150[0x18];
    Object_143462010_1* p168;           // 0x168
    int n170;                           // 0x170
    unsigned char n174;                 // 0x174
    char _unk0x175[0x3];
    unsigned int n178;                  // 0x178
    char _unk0x17C[0x4];
    void* p180;                         // 0x180
    char _unk0x188[0x4];
    int n18C;                           // 0x18C
};
struct Object_143462010_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143462010_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};
struct Object_143462010_3
{
    unsigned short n00;                 // 0x00
};
struct Interface_143462010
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
    virtual int vf13();
    virtual int vf14();
};

int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
void sub_00000001434636A0(Object_1434636A0*);   // 0x00000001434636A0
int sub_0000000143463860(void*, void*);   // 0x0000000143463860
int sub_00000001434650F0(void*, int, int, char);   // 0x00000001434650F0

// 0x0000000143462010
int sub_0000000143462010(Object_143462010* pArg1)
{
    if (pArg1->p180)
    {
        if (pArg1->n18C > 0)
        {
            --pArg1->n18C;
            if (pArg1->n18C <= 0)
            {
                pArg1->n174 = 0;
            }
            int nLocal1 = ((int*)pArg1->p180)[pArg1->n18C];
            sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)nLocal1);
            return nLocal1;
        }
        else
        {
            sub_00000001434636A0((Object_1434636A0*)pArg1);
        }
    }
    int nLocal4;
    if (!pArg1->p148 || (nLocal4 = ((Interface_143462010*)pArg1)->vf14(), !nLocal4))
    {
        pArg1->n170 = 0;
        pArg1->n174 = 1;
        return -1;
    }
    int nLocal2;
    if (pArg1->p168->p20 || pArg1->p168->p18)
    {
        nLocal2 = sub_0000000143463860(pArg1, pArg1->p168->p10);
        if (pArg1->n178 > 0)
        {
            nLocal2 = sub_00000001434650F0(pArg1, nLocal2, nLocal4, 1);
        }
        return nLocal2;
    }
    int nLocal5 = ((Interface_143462010*)pArg1)->vf14();
    int nLocal9;
    if (pArg1->p148->n28 > 0 && ((unsigned short*)pArg1->p148->p30)[pArg1->p148->n28 - 1] < 0xD800)
    {
        void* pLocal6 = pArg1->p148->p30;
        int nLocal7 = pArg1->p148->n28 - 1;
        pArg1->p148->n28 = nLocal7;
        unsigned long long nLocal8 = (long long)nLocal7 << 1;
        nLocal9 = ((Object_143462010_3*)((char*)pLocal6 + nLocal8))->n00;
    }
    else
    {
        nLocal9 = sub_00000001434180D0((Object_1434180D0*)pArg1->p148);
    }
    int nLocal3 = sub_0000000143463860(pArg1, pArg1->p168->p10);
    if (nLocal3 == -1)
    {
        nLocal3 = 0;
        sub_0000000143418570((Object_143418570*)pArg1->p148, 0);
    }
    nLocal2 = nLocal3;
    int nLocal10 = 0;
    unsigned char nLocal11 = 0;
    for (;;)
    {
        nLocal2 = ((Interface_143462010*)pArg1)->vf13();
        if (nLocal2 == -1 || nLocal2 >= nLocal5)
        {
            break;
        }
        nLocal3 = nLocal2;
        nLocal10 = pArg1->n170;
        nLocal11 = 1;
    }
    sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)nLocal3);
    pArg1->n170 = nLocal10;
    pArg1->n174 = nLocal11;
    return nLocal3;
}
