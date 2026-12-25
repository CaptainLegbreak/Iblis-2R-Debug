// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434422B0;
struct Object_14347FC40;
struct Object_14347FC40_1;
struct Object_14347FC40_2;
struct Object_14347FC40_3;
struct Object_14347FC40_4;
struct Object_14347FC40
{
    int n00;                            // 0x00
};
struct Object_14347FC40_1
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
};
struct Object_14347FC40_2
{
    Object_14347FC40_1* p00;            // 0x00
};
struct Object_14347FC40_3
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_14347FC40_4
{
    Object_14347FC40_3* p00;            // 0x00
};
struct Interface_14347FC40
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
};
struct Interface_14347FC40_1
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual int vf24();
};

int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
char sub_000000014347CC40(int);   // 0x000000014347CC40
void* sub_000000014347FBB0(int, void*);   // 0x000000014347FBB0
char sub_0000000143481650(int);   // 0x0000000143481650

// 0x000000014347FC40
void sub_000000014347FC40(Object_14347FC40_4* pArg1, void* pArg2, void* pArg3, int nArg4, Object_14347FC40* pArg5)
{
    if (sub_000000014347CC40(pArg5->n00))
    {
        return;
    }
    Object_14347FC40_2* pLocal1 = (Object_14347FC40_2*)sub_000000014347FBB0(nArg4, pArg5);
    if (sub_000000014347CC40(pArg5->n00))
    {
        return;
    }
    ((Interface_14347FC40*)pArg1)->vf22();
    int nLocal2 = -1;
    int nLocal3 = ((Interface_14347FC40_1*)pLocal1)->vf24();
    int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        void* pLocal5 = pLocal1->p00->pC8;
        int nLocal6 = ((int (*)(void*, int))pLocal5)(pLocal1, nLocal4);
        void* pLocal7 = pLocal1->p00->pD0;
        int nLocal8 = ((int (*)(void*, int))pLocal7)(pLocal1, nLocal4);
        int nLocal9 = nLocal6;
        for (; nLocal9 <= nLocal8; ++nLocal9)
        {
            void* pLocal10 = pArg2;
            if ((char)((bool (*)(int, void*))pLocal10)(nLocal9, pArg3))
            {
                if (nLocal2 < 0)
                {
                    nLocal2 = nLocal9;
                }
            }
            else
            {
                if (nLocal2 >= 0)
                {
                    void* pLocal11 = pArg1->p00->p68;
                    ((void (*)(void*, int, int))pLocal11)(pArg1, nLocal2, nLocal9 - 1);
                    nLocal2 = -1;
                }
            }
        }
    }
    if (nLocal2 >= 0)
    {
        void* pLocal12 = pArg1->p00->p68;
        ((void (*)(void*, int, int))pLocal12)(pArg1, nLocal2, 0x10FFFF);
    }
    if ((char)sub_00000001434422B0((Object_1434422B0*)pArg1) && sub_0000000143481650(pArg5->n00))
    {
        pArg5->n00 = 7;
    }
}
