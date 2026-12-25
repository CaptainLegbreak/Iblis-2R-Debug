// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14341EBA0;
struct Object_14341B8E0;
struct Object_14341B8E0_1;
struct Object_14341B8E0_2;
struct Object_14341B8E0
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
    char _unk0x18[0x30];
    void* p48;                          // 0x48
};
struct Object_14341B8E0_1
{
    int n00;                            // 0x00
};
struct Object_14341B8E0_2
{
    long long _unk0x00[8];
};
struct Interface_14341B8E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int, void*);
    virtual void vf4(int, int, int);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_0000000143417290(int);   // 0x0000000143417290
void sub_0000000143418FB0(void*);   // 0x0000000143418FB0
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
void sub_000000014341AE90(void*, void*, char);   // 0x000000014341AE90
int sub_000000014341EBA0(Object_14341EBA0*);   // 0x000000014341EBA0

// 0x000000014341B8E0
void sub_000000014341B8E0(Object_14341B8E0* pArg1, long long nArg2, long long nArg3, long long nArg4, char nArg5, Object_14341B8E0_1* pArg6)
{
    void* pLocal1 = pArg1->p48;
    int nLocal2 = sub_000000014341EBA0((Object_14341EBA0*)pLocal1);
    if (sub_0000000143417290(pArg6->n00))
    {
        return;
    }
    if (nArg2 > nArg3 || (nArg2 < nArg4 && nArg4 < nArg3))
    {
        pArg6->n00 = 8;
        return;
    }
    int nLocal3 = sub_0000000143419000(&nArg2, (void*)(long long)nLocal2);
    int nLocal4 = sub_0000000143419000(&nArg3, (void*)(long long)nLocal2);
    int nLocal5 = sub_0000000143419000(&nArg4, (void*)(long long)nLocal2);
    if (nArg5)
    {
        int nLocal6 = nLocal4 - nLocal3;
        ((Interface_14341B8E0*)pLocal1)->vf4(nLocal3, nLocal4, nLocal5);
        if (nLocal5 < nLocal3)
        {
            nLocal3 += nLocal6;
            nLocal4 += nLocal6;
        }
        Object_14341B8E0_2 tLocal7;
        ((Interface_14341B8E0*)pLocal1)->vf3(nLocal3, nLocal4, sub_0000000140C5D660(&tLocal7));
        sub_00000001433DA3A0(&tLocal7);
    }
    else
    {
        ((Interface_14341B8E0*)pLocal1)->vf4(nLocal3, nLocal4, nLocal5);
    }
    int nLocal8 = nLocal5;
    if (nArg5 && nLocal3 < nLocal8)
    {
        nLocal8 = nLocal3;
    }
    if ((long long)nLocal8 < pArg1->n10)
    {
        sub_0000000143418FB0(pArg1);
    }
    int nLocal9 = nLocal5 + nLocal4 - nLocal3;
    if (nArg5 && nLocal5 > nLocal3)
    {
        nLocal9 = nLocal5;
    }
    sub_000000014341AE90(pArg1, (void*)(long long)nLocal9, 1);
}
