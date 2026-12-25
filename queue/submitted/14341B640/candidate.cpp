// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433DE4D0;
struct Object_143418FB0;
struct Object_14341EBA0;
struct Object_14341B640;
struct Object_14341B640_1;
struct Object_14341B640_2;
struct Object_14341B640
{
    char _unk0x00[0x10];
    long long n10;                      // 0x10
    char _unk0x18[0x30];
    void* p48;                          // 0x48
};
struct Object_14341B640_1
{
    int n00;                            // 0x00
};
struct Object_14341B640_2
{
    long long _unk0x00[8];
};
struct Interface_14341B640
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int, void*);
};

void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_0000000143417290(int);   // 0x0000000143417290
void sub_0000000143418FB0(Object_143418FB0*);   // 0x0000000143418FB0
int sub_0000000143419000(long long*, long long);   // 0x0000000143419000
void sub_000000014341AE90(void*, void*, char);   // 0x000000014341AE90
unsigned short sub_000000014341EB20(void*, int);   // 0x000000014341EB20
int sub_000000014341EBA0(Object_14341EBA0*);   // 0x000000014341EBA0

// 0x000000014341B640
int sub_000000014341B640(Object_14341B640* pArg1, long long nArg2, long long nArg3, void* pArg4, int nArg5, Object_14341B640_1* pArg6)
{
    void* pLocal2 = pArg1->p48;
    if (sub_0000000143417290(pArg6->n00))
    {
        return 0;
    }
    if (!pArg4 && nArg5)
    {
        pArg6->n00 = 1;
        return 0;
    }
    int nLocal3 = sub_000000014341EBA0((Object_14341EBA0*)pLocal2);
    if (nArg2 > nArg3)
    {
        pArg6->n00 = 8;
        return 0;
    }
    int nLocal4 = sub_0000000143419000(&nArg2, (void*)(long long)nLocal3);
    int nLocal5 = sub_0000000143419000(&nArg3, (void*)(long long)nLocal3);
    if (nLocal4 < nLocal3 && (sub_000000014341EB20(pLocal2, nLocal4) & 0xFFFFFC00) == 0xDC00 && nLocal4 > 0 && (sub_000000014341EB20(pLocal2, nLocal4 - 1) & 0xFFFFFC00) == 0xD800)
    {
        --nLocal4;
    }
    if (nLocal5 < nLocal3 && (sub_000000014341EB20(pLocal2, nLocal5 - 1) & 0xFFFFFC00) == 0xD800 && (sub_000000014341EB20(pLocal2, nLocal5) & 0xFFFFFC00) == 0xDC00)
    {
        ++nLocal5;
    }
    Object_14341B640_2 tLocal6;
    sub_00000001433D9EE0((Object_1433DE4D0*)(&tLocal6), nArg5 < 0 ? true : false, (unsigned short*)pArg4, nArg5);
    ((Interface_14341B640*)pLocal2)->vf3(nLocal4, nLocal5, &tLocal6);
    int nLocal7 = sub_000000014341EBA0((Object_14341EBA0*)pLocal2);
    int nLocal8 = nLocal7 - nLocal3;
    if (pArg1->n10 > (long long)nLocal4)
    {
        sub_0000000143418FB0((Object_143418FB0*)pArg1);
    }
    int nLocal9 = nLocal5 + nLocal8;
    sub_000000014341AE90(pArg1, (void*)(long long)nLocal9, 1);
    int nLocal1 = nLocal8;
    sub_00000001433DA3A0(&tLocal6);
    return nLocal1;
}
