// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434422D0;
struct Object_143442350;
struct Object_14348A150;
struct Object_14343B7C0;
struct Object_14343B7C0_1;
struct Object_14343B7C0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_14343B7C0_1
{
    long long _unk0x00[34];
};
struct Interface_14343B7C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
};

int sub_0000000143403A10(void*);   // 0x0000000143403A10
bool sub_00000001434422D0(Object_1434422D0*);   // 0x00000001434422D0
bool sub_0000000143442350(Object_143442350*);   // 0x0000000143442350
void* sub_00000001434874F0(void*, void*, void*, int);   // 0x00000001434874F0
void sub_00000001434893F0(void*, void*, void*, int);   // 0x00000001434893F0
void sub_000000014348A150(Object_14348A150*);   // 0x000000014348A150
int sub_000000014348A8F0(void*, void*, int, int);   // 0x000000014348A8F0

// 0x000000014343B7C0
int sub_000000014343B7C0(Object_14343B7C0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0 && pArg1->p20)
    {
        void* pLocal1 = pArg1->p20;
        return (int)((long long)((char*)sub_00000001434874F0(pLocal1, pArg2, (short*)pArg2 + nArg3, nArg4) - (char*)pArg2) >> 1);
    }
    if (nArg3 < 0)
    {
        nArg3 = sub_0000000143403A10(pArg2);
    }
    if (!nArg3)
    {
        return 0;
    }
    if (pArg1->p48)
    {
        void* pLocal2 = pArg1->p48;
        return sub_000000014348A8F0(pLocal2, pArg2, nArg3, nArg4);
    }
    else
    {
        if (!(char)sub_00000001434422D0((Object_1434422D0*)pArg1->p40))
        {
            int nLocal3 = !nArg4 ? 25 : 26;
            Object_14343B7C0_1 tLocal4;
            sub_00000001434893F0(&tLocal4, pArg1, pArg1->p40, nLocal3);
            if ((char)sub_0000000143442350((Object_143442350*)(&tLocal4)))
            {
                int nLocal5 = sub_000000014348A8F0(&tLocal4, pArg2, nArg3, nArg4);
                sub_000000014348A150((Object_14348A150*)(&tLocal4));
                return nLocal5;
            }
            sub_000000014348A150((Object_14348A150*)(&tLocal4));
        }
    }
    if (nArg4)
    {
        nArg4 = 1;
    }
    int nLocal6 = nArg3;
    do
    {
        --nArg3;
        int nLocal7 = ((unsigned short*)pArg2)[nArg3];
        if ((nLocal7 & 0xFFFFFC00) == 0xDC00 && nArg3 > 0)
        {
            unsigned short nLocal8 = ((unsigned short*)pArg2)[nArg3 - 1];
            if ((nLocal8 & 0xFFFFFC00) == 0xD800)
            {
                --nArg3;
                nLocal7 = (nLocal8 << 10) + nLocal7 - 0x35FDC00;
            }
        }
        if (nArg4 != (char)((Interface_14343B7C0*)pArg1)->vf6(nLocal7))
        {
            break;
        }
        nLocal6 = nArg3;
    } while (nLocal6 > 0);
    return nLocal6;
}
