// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417D70;
struct Object_1434180D0;
struct Object_143418570;
struct Object_1433F0090;
struct Object_1433F0090_1;
struct Object_1433F0090_2;
struct Object_1433F0090_3;
struct Object_1433F0090_4;
struct Object_1433F0090
{
    char _unk0x00[0x8];
    Object_1433F0090_2* p08;            // 0x08
    char _unk0x10[0x10];
    Object_1433F0090_1* p20;            // 0x20
    char _unk0x28[0x38];
    long long n60;                      // 0x60
    long long n68;                      // 0x68
    char _unk0x70[0x38];
    unsigned char nA8;                  // 0xA8
};
struct Object_1433F0090_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    Object_1433F0090_3* p38;            // 0x38
};
struct Object_1433F0090_2
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1433F0090_3
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_1433F0090_4
{
    unsigned short n00;                 // 0x00
};
struct Interface_1433F0090
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
};

unsigned char sub_00000001434159A0(int, int);   // 0x00000001434159A0
int sub_0000000143417D70(Object_143417D70*);   // 0x0000000143417D70
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
int sub_0000000145340E10(unsigned int);   // 0x0000000145340E10

// 0x00000001433F0090
unsigned char sub_00000001433F0090(Object_1433F0090* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    char nLocal2 = 0;
    if ((long long)pArg2 >= pArg1->n68)
    {
        pArg1->nA8 = 1;
    }
    else
    {
        void* pLocal3 = (void*)((char*)pArg2 - (char*)pArg1->p20->p20);
        if ((long long)pLocal3 >= 0 && (long long)pLocal3 <= (long long)pArg1->p20->n1C)
        {
            pArg1->p20->n28 = *(int*)((char*)&pLocal3 + 0);
        }
        else
        {
            sub_0000000143418570((Object_143418570*)pArg1->p20, pArg2);
        }
        int nLocal4 = pArg1->p20->n28 < pArg1->p20->n2C && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] < 0xD800 ? ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28] : sub_0000000143417D70((Object_143417D70*)pArg1->p20);
        if ((char)sub_00000001434159A0(nLocal4, 11) || (char)sub_0000000145340E10(nLocal4) == 16)
        {
            return 0;
        }
        nLocal2 = (char)((Interface_1433F0090*)((long long*)pArg1->p08->p90)[1])->vf6(nLocal4);
    }
    char nLocal5 = 0;
    for (;;)
    {
        void* pLocal6;
        if (pArg1->p20->n28 <= pArg1->p20->n1C)
        {
            pLocal6 = (char*)pArg1->p20->p20 + pArg1->p20->n28;
        }
        else
        {
            pLocal6 = ((void* (*)(void*))pArg1->p20->p38->p40)(pArg1->p20);
        }
        if ((long long)pLocal6 <= pArg1->n60)
        {
            break;
        }
        int nLocal10;
        if (pArg1->p20->n28 > 0 && ((unsigned short*)pArg1->p20->p30)[pArg1->p20->n28 - 1] < 0xD800)
        {
            void* pLocal7 = pArg1->p20->p30;
            int nLocal8 = pArg1->p20->n28 - 1;
            pArg1->p20->n28 = nLocal8;
            unsigned long long nLocal9 = (long long)nLocal8 << 1;
            nLocal10 = ((Object_1433F0090_4*)((char*)pLocal7 + nLocal9))->n00;
        }
        else
        {
            nLocal10 = sub_00000001434180D0((Object_1434180D0*)pArg1->p20);
        }
        int nLocal11 = nLocal10;
        if (!(char)sub_00000001434159A0(nLocal11, 11) && (char)sub_0000000145340E10(nLocal11) != 16)
        {
            nLocal5 = (char)((Interface_1433F0090*)((long long*)pArg1->p08->p90)[1])->vf6(nLocal11);
            break;
        }
    }
    nLocal1 = (unsigned char)(nLocal2 ^ nLocal5);
    return (unsigned char)nLocal1;
}
