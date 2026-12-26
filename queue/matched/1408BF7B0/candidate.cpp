// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14069E350;
struct Object_1408BF370_1;
struct Object_1408C2D00;
struct Values_1408BF7B0;
struct Object_1408BF7B0;
struct Object_1408BF7B0_1;
struct Values_1408BF7B0
{
    int n0;
    int n1;
};

struct Object_1408BF7B0
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1408BF7B0_1
{
    char _unk0x00[0x698];
    unsigned char n698;                 // 0x698
};
struct Interface_1408BF7B0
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
    virtual void vf17(void*);
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(const Values_1408BF7B0&);
};

void* c_str(void*);   // 0x000000014033DC20
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_0000000140752900(void*);   // 0x0000000140752900
void* sub_0000000140752B00(void*, void*);   // 0x0000000140752B00
void sub_00000001408BF370(Object_1408BF370_1*, void*, unsigned char, void*);   // 0x00000001408BF370
void* sub_00000001408C1B90(void*, void*, void*);   // 0x00000001408C1B90
bool sub_00000001408C2D00(Object_1408C2D00*);   // 0x00000001408C2D00
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
bool sub_00000001415B1A20(void*, int);   // 0x00000001415B1A20

// 0x00000001408BF7B0
void sub_00000001408BF7B0(Object_1408BF7B0_1* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140752B00(pArg1, (void*)"chronicleFlourish");
    if (pLocal1)
    {
        int nLocal2;
        ((Interface_1408BF7B0*)pArg1)->vf17(&nLocal2);
        int nLocal3 = 0;
        int nLocal4;
        for (; nLocal3 < nLocal4; ++nLocal3)
        {
            int nLocal5 = 0;
            for (; nLocal5 < nLocal2; ++nLocal5)
            {
                Object_1408BF7B0* pLocal6 = (Object_1408BF7B0*)((Interface_1408BF7B0*)pArg1)->vf25(Values_1408BF7B0{ nLocal5, nLocal3 });
                if (pLocal6 && pLocal6->n1BC)
                {
                    pLocal6->n1BC = 0;
                    void* pLocal7 = &pArg1->n698;
                    Format(pLocal7, (void*)"chronicleFlourish%d", nLocal3 * nLocal4 + nLocal5);
                    void* pLocal8 = sub_00000001408C1B90(pArg1, pLocal1, c_str(&pArg1->n698));
                    sub_00000001408BF370((Object_1408BF370_1*)pArg1, pLocal8, 1, pLocal6);
                }
            }
        }
        int nLocal9 = (int)(long long)sub_000000014069E350((Object_14069E350*)pArg1) - 1;
        for (; nLocal9 >= 0; --nLocal9)
        {
            void* pLocal10 = sub_0000000140752900(sub_00000001415B1770(pArg1, nLocal9));
            if (pLocal10 && pLocal10 != pLocal1 && (!sub_00000001408C2D00((Object_1408C2D00*)pLocal10) || nArg2))
            {
                sub_00000001415B1A20(pArg1, nLocal9);
            }
        }
    }
}
