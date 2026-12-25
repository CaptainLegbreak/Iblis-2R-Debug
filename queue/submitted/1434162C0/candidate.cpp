// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433DDCB0;
struct Object_14340FF30;
struct Object_1434162C0;
struct Object_1434162C0_1;
struct Object_1434162C0
{
    long long _unk0x00[8];
};
struct Object_1434162C0_1
{
    long long _unk0x00[16];
};
struct Interface_1434162C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(int, void*);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
bool sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
// iblis: differs the result is used here
void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_00000001433FFB90(void*);   // 0x00000001433FFB90
int sub_0000000143404C60(void*, int, void*, int, unsigned char);   // 0x0000000143404C60
void* sub_000000014340D610();   // 0x000000014340D610
int sub_000000014340FF30(Object_14340FF30*, unsigned int, unsigned short**, int);   // 0x000000014340FF30
int sub_0000000143412430(void*, int, void*, int, int, void*);   // 0x0000000143412430
bool sub_0000000143415970(int);   // 0x0000000143415970
unsigned short sub_0000000143417180(void*, int);   // 0x0000000143417180
bool sub_00000001434171B0(int);   // 0x00000001434171B0

// 0x00000001434162C0
unsigned char sub_00000001434162C0(void* pArg1, int nArg2, int nArg3)
{
    Object_1434162C0 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001433FFB90(&nLocal2);
    if ((char)sub_0000000143415970(nLocal2))
    {
        unsigned char nLocal4 = 0;
        sub_00000001433DA3A0(&tLocal1);
        return (unsigned char)nLocal4;
    }
    if ((char)((Interface_1434162C0*)pLocal3)->vf5(nArg2, &tLocal1))
    {
        if (Length(&tLocal1) == 1)
        {
            nArg2 = sub_0000000143417180(&tLocal1, 0);
        }
        else
        {
            if (Length(&tLocal1) <= 2 && (nArg2 = sub_00000001433D8340(&tLocal1, 0), Length(&tLocal1) == ((unsigned int)nArg2 <= 0xFFFF ? 1 : 2)))
            {
            }
            else
            {
                nArg2 = -1;
            }
        }
    }
    else
    {
        if (nArg2 < 0)
        {
            unsigned char nLocal5 = 0;
            sub_00000001433DA3A0(&tLocal1);
            return (unsigned char)nLocal5;
        }
    }
    if (nArg2 >= 0)
    {
        void* pLocal6 = sub_000000014340D610();
        void* pLocal8;
        unsigned char nLocal7 = sub_000000014340FF30((Object_14340FF30*)pLocal6, nArg2, (unsigned short**)(&pLocal8), 0) >= 0 ? true : false;
        sub_00000001433DA3A0(&tLocal1);
        return (unsigned char)nLocal7;
    }
    else
    {
        int nLocal9 = Length(&tLocal1);
        void* pLocal10 = sub_00000001433DDCB0((Object_1433DDCB0*)(&tLocal1));
        Object_1434162C0_1 tLocal12;
        int nLocal11 = sub_0000000143412430(&tLocal12, 62, pLocal10, nLocal9, 0, &nLocal2);
        int nLocal13;
        void* pLocal14;
        unsigned char nLocal15;
        if ((char)sub_00000001434171B0(nLocal2) && (nLocal13 = Length(&tLocal1), pLocal14 = sub_00000001433DDCB0((Object_1433DDCB0*)(&tLocal1)), sub_0000000143404C60(pLocal14, nLocal13, &tLocal12, nLocal11, 0)))
        {
            nLocal15 = 1;
        }
        else
        {
            nLocal15 = 0;
        }
        unsigned char nLocal16 = nLocal15;
        sub_00000001433DA3A0(&tLocal1);
        return (unsigned char)nLocal16;
    }
    return (unsigned char)sub_00000001433DA3A0(&tLocal1);
}
