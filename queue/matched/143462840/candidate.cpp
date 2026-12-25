// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417BE0;
struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418510;
struct Object_143418570;
struct Object_1434636A0;
struct Object_143462840;
struct Object_143462840_1;
struct Object_143462840_2;
struct Object_143462840_3;
struct Object_143462840_4;
struct Object_143462840
{
    char _unk0x00[0x148];
    Object_143462840_2* p148;           // 0x148
    char _unk0x150[0x18];
    Object_143462840_1* p168;           // 0x168
    char _unk0x170[0x4];
    unsigned char n174;                 // 0x174
    char _unk0x175[0xB];
    void* p180;                         // 0x180
    int n188;                           // 0x188
    int n18C;                           // 0x18C
};
struct Object_143462840_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143462840_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    Object_143462840_3* p38;            // 0x38
};
struct Object_143462840_3
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143462840_4
{
    unsigned short n00;                 // 0x00
};
struct Interface_143462840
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
    virtual int vf9();
    virtual int vf10();
    virtual int vf11();
    virtual void vf12();
    virtual int vf13();
};

void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
int sub_0000000143418510(Object_143418510*);   // 0x0000000143418510
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
void sub_00000001434636A0(Object_1434636A0*);   // 0x00000001434636A0
int sub_0000000143463860(void*, void*);   // 0x0000000143463860
int sub_00000001434645C0(void*, void*);   // 0x00000001434645C0

// 0x0000000143462840
int sub_0000000143462840(Object_143462840* pArg1, int nArg2)
{
    if (!pArg1->p148 || (long long)nArg2 > (long long)sub_0000000143417BE0((Object_143417BE0*)pArg1->p148))
    {
        return ((Interface_143462840*)pArg1)->vf10();
    }
    else
    {
        if (nArg2 < 0)
        {
            return ((Interface_143462840*)pArg1)->vf9();
        }
    }
    sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)nArg2);
    nArg2 = sub_0000000143418510((Object_143418510*)pArg1->p148);
    if (pArg1->p180)
    {
        if (nArg2 > ((int*)pArg1->p180)[0] && nArg2 <= ((int*)pArg1->p180)[pArg1->n188 - 1])
        {
            pArg1->n18C = 0;
            while (pArg1->n18C < pArg1->n188 && nArg2 > ((int*)pArg1->p180)[pArg1->n18C])
            {
                ++pArg1->n18C;
            }
            --pArg1->n18C;
            if (pArg1->n18C <= 0)
            {
                pArg1->n174 = 0;
            }
            sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)((int*)pArg1->p180)[pArg1->n18C]);
            return ((int*)pArg1->p180)[pArg1->n18C];
        }
        else
        {
            sub_00000001434636A0((Object_1434636A0*)pArg1);
        }
    }
    if (pArg1->p168->p18)
    {
        sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)nArg2);
        void* pLocal4;
        if (pArg1->p148->n28 <= pArg1->p148->n1C)
        {
            pLocal4 = (char*)pArg1->p148->p20 + pArg1->p148->n28;
        }
        else
        {
            pLocal4 = ((void* (*)(void*))pArg1->p148->p38->p40)(pArg1->p148);
        }
        int nLocal5 = *(int*)((char*)&pLocal4 + 0);
        if (nLocal5 != nArg2)
        {
            int nLocal6;
            if (pArg1->p148->n28 < pArg1->p148->n2C && ((unsigned short*)pArg1->p148->p30)[pArg1->p148->n28] < 0xD800)
            {
                nLocal6 = ((unsigned short*)pArg1->p148->p30)[pArg1->p148->n28];
                ++pArg1->p148->n28;
            }
            else
            {
                nLocal6 = sub_0000000143417F50((Object_143417F50*)pArg1->p148);
            }
            void* pLocal7;
            if (pArg1->p148->n28 <= pArg1->p148->n1C)
            {
                pLocal7 = (char*)pArg1->p148->p20 + pArg1->p148->n28;
            }
            else
            {
                pLocal7 = ((void* (*)(void*))pArg1->p148->p38->p40)(pArg1->p148);
            }
            nArg2 = *(int*)((char*)&pLocal7 + 0);
        }
        int nLocal11;
        if (pArg1->p148->n28 > 0 && ((unsigned short*)pArg1->p148->p30)[pArg1->p148->n28 - 1] < 0xD800)
        {
            void* pLocal8 = pArg1->p148->p30;
            int nLocal9 = pArg1->p148->n28 - 1;
            pArg1->p148->n28 = nLocal9;
            unsigned long long nLocal10 = (long long)nLocal9 << 1;
            nLocal11 = ((Object_143462840_4*)((char*)pLocal8 + nLocal10))->n00;
        }
        else
        {
            nLocal11 = sub_00000001434180D0((Object_1434180D0*)pArg1->p148);
        }
        sub_00000001434645C0(pArg1, pArg1->p168->p18);
        void* pLocal12;
        if (pArg1->p148->n28 <= pArg1->p148->n1C)
        {
            pLocal12 = (char*)pArg1->p148->p20 + pArg1->p148->n28;
        }
        else
        {
            pLocal12 = ((void* (*)(void*))pArg1->p148->p38->p40)(pArg1->p148);
        }
        int nLocal1 = *(int*)((char*)&pLocal12 + 0);
        while (nLocal1 >= nArg2)
        {
            nLocal1 = ((Interface_143462840*)pArg1)->vf11();
        }
        return nLocal1;
    }
    if (pArg1->p168->p20)
    {
        sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)nArg2);
        int nLocal13;
        if (pArg1->p148->n28 < pArg1->p148->n2C && ((unsigned short*)pArg1->p148->p30)[pArg1->p148->n28] < 0xD800)
        {
            nLocal13 = ((unsigned short*)pArg1->p148->p30)[pArg1->p148->n28];
            ++pArg1->p148->n28;
        }
        else
        {
            nLocal13 = sub_0000000143417F50((Object_143417F50*)pArg1->p148);
        }
        sub_0000000143463860(pArg1, pArg1->p168->p20);
        int nLocal2 = ((Interface_143462840*)pArg1)->vf13();
        while (nLocal2 < nArg2)
        {
            int nLocal14 = ((Interface_143462840*)pArg1)->vf13();
            if (nLocal14 >= nArg2)
            {
                return nLocal2;
            }
            nLocal2 = nLocal14;
        }
        int nLocal3 = ((Interface_143462840*)pArg1)->vf11();
        if (nLocal3 >= nArg2)
        {
            return ((Interface_143462840*)pArg1)->vf11();
        }
        return nLocal3;
    }
    sub_0000000143418570((Object_143418570*)pArg1->p148, (void*)(long long)nArg2);
    return ((Interface_143462840*)pArg1)->vf11();
}
