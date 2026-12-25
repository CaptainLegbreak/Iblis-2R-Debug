// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437312D0;
struct Object_1437312D0
{
    char _unk0x00[0x528];
    unsigned char n528;                 // 0x528
};
struct Interface_1437312D0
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
};

int sub_0000000143732530(void*, void*, int, int);   // 0x0000000143732530

// 0x00000001437312D0
int sub_00000001437312D0(Object_1437312D0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000143732530(&pArg1->n528, pArg2, nArg3, 0);
    if (nLocal1 < 0)
    {
        ((Interface_1437312D0*)pArg1)->vf8();
    }
    return nLocal1;
}
