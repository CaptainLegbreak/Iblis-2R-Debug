// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417D70;
struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418510;
struct Object_143418570;
struct Object_1434C0250;
struct Object_1434C0250_1;
struct Object_1434C0250
{
    char _unk0x00[0x8];
    Object_1434C0250_1* p08;            // 0x08
    char _unk0x10[0x50];
    int n60;                            // 0x60
};
struct Object_1434C0250_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_1434C0250
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, int, void*);
};

int sub_0000000143417D70(Object_143417D70*);   // 0x0000000143417D70
int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
int sub_0000000143418510(Object_143418510*);   // 0x0000000143418510
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570

// 0x00000001434C0250
int sub_00000001434C0250(Object_1434C0250* pArg1, void* pArg2, int nArg3, int nArg4, char nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000143418510((Object_143418510*)pArg2);
    int nLocal3 = sub_0000000143417D70((Object_143417D70*)pArg2);
    int nLocal6;
    int nLocal8;
    int nLocal9;
    if (nArg5)
    {
        void* pLocal4 = &pArg1->p08;
        char nLocal5 = (char)((bool (*)(void*, int))pArg1->p08->p30)(pLocal4, nLocal3);
        while ((nLocal6 = sub_0000000143418510((Object_143418510*)pArg2), nLocal6 > nArg3) && nLocal5)
        {
            nLocal3 = sub_00000001434180D0((Object_1434180D0*)pArg2);
            void* pLocal7 = &pArg1->p08;
            nLocal5 = (char)((bool (*)(void*, int))pArg1->p08->p30)(pLocal7, nLocal3);
        }
        if (nLocal6 < nArg3)
        {
            nLocal8 = nArg3;
        }
        else
        {
            nLocal8 = nLocal6;
            if (!nLocal5)
            {
                sub_0000000143417F50((Object_143417F50*)pArg2);
                nLocal8 = sub_0000000143418510((Object_143418510*)pArg2);
            }
        }
        sub_0000000143418570((Object_143418570*)pArg2, (void*)(long long)nLocal2);
        sub_0000000143417F50((Object_143417F50*)pArg2);
        nLocal9 = sub_0000000143418510((Object_143418510*)pArg2);
    }
    else
    {
        void* pLocal10;
        while ((nLocal6 = sub_0000000143418510((Object_143418510*)pArg2), nLocal6 < nArg4) && (pLocal10 = &pArg1->p08, (char)((bool (*)(void*, int))pArg1->p08->p30)(pLocal10, nLocal3)))
        {
            sub_0000000143417F50((Object_143417F50*)pArg2);
            nLocal3 = sub_0000000143417D70((Object_143417D70*)pArg2);
        }
        nLocal8 = nLocal2;
        nLocal9 = nLocal6;
    }
    if (nArg6 >= 0 && nArg6 < 32 && 1 << nArg6 & pArg1->n60)
    {
        nLocal1 = ((Interface_1434C0250*)pArg1)->vf4(pArg2, nLocal8, nLocal9, pArg7);
        sub_0000000143418570((Object_143418570*)pArg2, (void*)(long long)nLocal6);
    }
    return nLocal1;
}
