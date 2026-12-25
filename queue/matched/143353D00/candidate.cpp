// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Target_143362DD0;
struct Object_143353D00;
struct Object_143353D00_1;
struct Object_143353D00_2;
struct Object_143353D00_3;
struct Object_143353D00_4;
struct Object_143353D00_5;
struct Object_143353D00_6;
struct Object_143353D00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_143353D00_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x78];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0x10];
    int nE0;                            // 0xE0
    char _unk0xE4[0xC];
    void* pF0;                          // 0xF0
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    int n100;                           // 0x100
};
struct Object_143353D00_2
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_143353D00_3
{
    void* p00;                          // 0x00
};
struct Object_143353D00_4
{
    long long _unk0x00[1];
};
struct Object_143353D00_5
{
    void* p00;                          // 0x00
};
struct Object_143353D00_6
{
    void* p00;                          // 0x00
};
struct Interface_143353D00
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual int vf14(void*, void*, void*);
    virtual int vf15(int);
};
struct Interface_143353D00_1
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
    virtual void* vf9(void*);
    virtual void* vf10(void*);
};

extern char g_00000001481AAF30[];   // 0x00000001481AAF30
void* sub_0000000141430210(void*, void*);   // 0x0000000141430210
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DA60(void*);   // 0x000000014336DA60
int sub_0000000143380760(int, int);   // 0x0000000143380760

// 0x0000000143353D00
int sub_0000000143353D00(Object_143353D00_1* pArg1, Object_143353D00_2* pArg2)
{
    Object_143353D00 tLocal2 = {};
    tLocal2.n00 = pArg1->nF8;
    tLocal2.n04 = pArg1->nE0;
    tLocal2.n08 = pArg1->nFC;
    int nLocal1 = ((Interface_143353D00*)pArg2->p68)->vf14(&tLocal2, g_00000001481AAF30, sub_000000014336DA60(&pArg1->pF0));
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    void* pLocal3;
    *(Object_143353D00_4*)&pArg1->pC0 = *(Object_143353D00_4*)&((Object_143353D00_3*)((Interface_143353D00_1*)pArg1->pF0)->vf9(&pLocal3))->p00;
    if (sub_0000000143380760(pArg1->nFC, 1))
    {
        void* pLocal4;
        *(Object_143353D00_4*)&pArg1->pC8 = *(Object_143353D00_4*)&((Object_143353D00_5*)((Interface_143353D00_1*)pArg1->pF0)->vf10(&pLocal4))->p00;
    }
    pArg1->n100 = ((Interface_143353D00*)pArg2->p68)->vf15(tLocal2.n00);
    void* pLocal6;
    void* pLocal5 = &pLocal6;
    sub_0000000143362DD0(pArg2, (Target_143362DD0*)pArg1->pF0, (char const*)((Object_143353D00_6*)sub_0000000141430210(pLocal5, pArg1->p40))->p00);
    return nLocal1;
}
