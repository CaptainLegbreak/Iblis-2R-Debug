// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434422D0;
struct Object_143442390;
struct Object_14348A150;
struct Object_14343BE90;
struct Object_14343BE90_1;
struct Object_14343BE90
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_14343BE90_1
{
    long long _unk0x00[34];
};
struct Interface_14343BE90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(int);
};

bool sub_00000001434422D0(Object_1434422D0*);   // 0x00000001434422D0
bool sub_0000000143442390(Object_143442390*);   // 0x0000000143442390
int sub_0000000143488010(void*, void*, int, int);   // 0x0000000143488010
void sub_00000001434893F0(void*, void*, void*, int);   // 0x00000001434893F0
void sub_000000014348A150(Object_14348A150*);   // 0x000000014348A150
int sub_000000014348B6C0(void*, void*, int, int);   // 0x000000014348B6C0
extern "C" unsigned long long strlen(const char*);
int sub_0000000145347EF0(unsigned char*, int, int*, unsigned int, char);   // 0x0000000145347EF0

// 0x000000014343BE90
int sub_000000014343BE90(Object_14343BE90* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0 && pArg1->p20)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = pArg1->p20;
        return sub_0000000143488010(pLocal2, pLocal1, nArg3, nArg4);
    }
    if (nArg3 < 0)
    {
        nArg3 = (int)strlen((const char*)pArg2);
    }
    if (!nArg3)
    {
        return 0;
    }
    if (pArg1->p48)
    {
        void* pLocal3 = pArg1->p48;
        return sub_000000014348B6C0(pLocal3, pArg2, nArg3, nArg4);
    }
    else
    {
        if (!(char)sub_00000001434422D0((Object_1434422D0*)pArg1->p40))
        {
            int nLocal4 = !nArg4 ? 21 : 22;
            Object_14343BE90_1 tLocal5;
            sub_00000001434893F0(&tLocal5, pArg1, pArg1->p40, nLocal4);
            if ((char)sub_0000000143442390((Object_143442390*)(&tLocal5)))
            {
                int nLocal6 = sub_000000014348B6C0(&tLocal5, pArg2, nArg3, nArg4);
                sub_000000014348A150((Object_14348A150*)(&tLocal5));
                return nLocal6;
            }
            sub_000000014348A150((Object_14348A150*)(&tLocal5));
        }
    }
    if (nArg4)
    {
        nArg4 = 1;
    }
    int nLocal7 = nArg3;
    do
    {
        --nArg3;
        int nLocal8 = ((unsigned char*)pArg2)[nArg3];
        if (nLocal8 >= 128)
        {
            nLocal8 = sub_0000000145347EF0((unsigned char*)pArg2, 0, &nArg3, nLocal8, -3);
        }
        if (nArg4 != (char)((Interface_14343BE90*)pArg1)->vf6(nLocal8))
        {
            break;
        }
        nLocal7 = nArg3;
    } while (nLocal7 > 0);
    return nLocal7;
}
