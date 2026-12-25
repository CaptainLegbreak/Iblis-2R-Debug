// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101C9F0;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433D3B40;
struct Object_1432A05A0;
struct Object_1432A05A0_1;
struct Object_1432A05A0_2;
struct Object_1432A05A0_3;
struct Object_1432A05A0_4;
struct Object_1432A05A0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    Object_1432A05A0_2* p30;            // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    Object_1432A05A0_1* p40;            // 0x40
};
struct Object_1432A05A0_1
{
    char _unk0x00[0x1AF];
    E8 n1AF;                            // 0x1AF
};
struct Object_1432A05A0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1432A05A0_3
{
    void* p00;                          // 0x00
};
struct Object_1432A05A0_4
{
    void* _unk0x00[4];
};
struct Interface_1432A05A0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};
struct Interface_1432A05A0_1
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
    virtual void vf12(void*, void*);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual int vf16(unsigned char, int);
};
struct Interface_1432A05A0_2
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, int, int, unsigned char);
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
unsigned char sub_00000001433D3B40(void*, Object_1433D3B40*, unsigned int, unsigned int, E8, int);   // 0x00000001433D3B40

// 0x00000001432A05A0
void sub_00000001432A05A0(Object_1432A05A0* pArg1, void* pArg2, int nArg3, int nArg4, E8 nArg5)
{
    if (pArg1->n38 >= 2)
    {
        if (pArg1->p40->n1AF < (E8)2 && !((Interface_1432A05A0*)(&pArg1->p30->n20))->vf2())
        {
            void* pLocal2;
            void* pLocal1 = &pLocal2;
            void* pLocal3;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal3), 2, (void*)"pm_debug::BundleCmdList::SetIndexBuffer", ((Object_1432A05A0_3*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        }
        unsigned char nLocal4 = nArg5 == E8() ? (unsigned char)9 : (unsigned char)23;
        int nLocal5 = ((Interface_1432A05A0_1*)pArg1->p28)->vf16(nLocal4, 0);
        Object_1432A05A0_4 tLocal6;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal6));
        ((Interface_1432A05A0_1*)pArg1->p28)->vf12(pArg2, &tLocal6);
        if (!sub_00000001433D3B40(pArg1->p40, (Object_1433D3B40*)(&tLocal6), nArg3, nArg4, nArg5, nLocal5))
        {
            void* pLocal8;
            void* pLocal7 = &pLocal8;
            void* pLocal9;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal9), 2, (void*)"pm_debug::BundleCmdList::SetIndexBuffer", ((Object_1432A05A0_3*)sub_000000014101D360((Object_14101D360*)pLocal7, 1))->p00, (void*)"Validate Failed");
        }
    }
    ((Interface_1432A05A0_2*)pArg1->p30)->vf27(pArg2, nArg3, nArg4, (unsigned char)nArg5);
}
