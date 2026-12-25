// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433F0480;
struct Object_1433F0480_1;
struct Object_1433F0480_2;
struct Object_1433F0480_3;
struct Object_1433F0480
{
    char _unk0x00[0x20];
    Object_1433F0480_3* p20;            // 0x20
    char _unk0x28[0x40];
    long long n68;                      // 0x68
    char _unk0x70[0x38];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x93];
    int n13C;                           // 0x13C
    void* p140;                         // 0x140
};
struct Object_1433F0480_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1433F0480_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1433F0480_3
{
    char _unk0x00[0x38];
    Object_1433F0480_2* p38;            // 0x38
};
struct Interface_1433F0480
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*);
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
    virtual bool vf17(int);
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143421770();   // 0x0000000143421770
void* sub_0000000143425650(void*, void*);   // 0x0000000143425650
// iblis: differs the result is used here

// 0x00000001433F0480
unsigned char sub_00000001433F0480(Object_1433F0480* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    if (!pArg1->p140)
    {
        pArg1->p140 = sub_0000000143425650(sub_0000000143421770(), &((Object_1433F0480_1*)(&pArg1->n13C))->n00);
        if (sub_00000001433DF1F0(pArg1->n13C))
        {
            return 0;
        }
        ((Interface_1433F0480*)pArg1->p140)->vf6(pArg1->p20, &pArg1->n13C);
    }
    if ((long long)pArg2 >= pArg1->n68)
    {
        pArg1->nA8 = 1;
        nLocal1 = 1;
    }
    else
    {
        if (pArg1->p20->p38->p48)
        {
            int nLocal2 = 0;
            pArg2 = (void*)(long long)sub_00000001434189F0(pArg1->p20, 0, pArg2, 0, 0, &nLocal2);
        }
        nLocal1 = (unsigned char)((Interface_1433F0480*)pArg1->p140)->vf17(*(int*)&pArg2);
    }
    return (unsigned char)nLocal1;
}
