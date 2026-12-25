// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14343C5B0;
struct Object_14343AFD0;
struct Object_14343AFD0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x20];
    void* p48;                          // 0x48
};
struct Interface_14343AFD0
{
    virtual void vf0();
    virtual bool vf1(int);
};

int sub_000000014343C5B0(Object_14343C5B0*, int);   // 0x000000014343C5B0
bool sub_0000000143442170(void*, int);   // 0x0000000143442170

// 0x000000014343AFD0
unsigned char sub_000000014343AFD0(Object_14343AFD0* pArg1, int nArg2)
{
    if (pArg1->p20)
    {
        return (unsigned char)((Interface_14343AFD0*)pArg1->p20)->vf1(nArg2);
    }
    if (pArg1->p48)
    {
        void* pLocal2 = pArg1->p48;
        return (unsigned char)sub_0000000143442170(pLocal2, nArg2);
    }
    if (nArg2 >= 0x110000)
    {
        return 0;
    }
    int nLocal1 = sub_000000014343C5B0((Object_14343C5B0*)pArg1, nArg2);
    return (unsigned char)(nLocal1 & 1);
}
