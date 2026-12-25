// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14327CB00;
struct Object_14327CB00_1;
struct Object_14327CB00_2;
struct Object_14327CB00
{
    char _unk0x00[0x60];
    unsigned int n60;                   // 0x60
};
struct Object_14327CB00_1
{
    Object_14327CB00* p00;              // 0x00
};
struct Object_14327CB00_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Interface_14327CB00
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
    virtual void vf14(void*, void*, void*);
};

void sub_0000000142F01610(void*);   // 0x0000000142F01610
void sub_0000000142F01AD0(void*, void*, int, int);   // 0x0000000142F01AD0
namespace Object_14327C7E0 { 
void sub_000000014327C7E0(void*, void*, int, int, int);   // 0x000000014327C7E0
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x000000014327CB00
void sub_000000014327CB00(Object_14327CB00_1* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, unsigned int nArg6, void* pArg7)
{
    unsigned int nLocal1 = pArg1->p00->n60;
    unsigned int nLocal2 = nLocal1 / (unsigned int)nArg5;
    unsigned int nLocal3 = 0;
    while (nLocal3 < nArg6)
    {
        unsigned int nLocal4 = nArg6 - nLocal3;
        if (nLocal4 > nLocal2)
        {
            nLocal4 = nLocal2;
        }
        Object_14327CB00_2 tLocal5;
        Object_14327C7E0::sub_000000014327C7E0(pArg1, &tLocal5, nArg5 * nLocal4, 16, 0);
        sub_0000000142F01AD0(pArg7, &tLocal5, nLocal3, nLocal4);
        tLocal5.n18 = tLocal5.n10;
        tLocal5.n1C = nArg4 + nArg5 * nLocal3;
        tLocal5.n20 = tLocal5.n14;
        ((Interface_14327CB00*)pArg2)->vf14(tLocal5.p00, pArg3, &tLocal5.n18);
        nLocal3 += nLocal4;
    }
    sub_0000000142F01610(pArg7);
}
