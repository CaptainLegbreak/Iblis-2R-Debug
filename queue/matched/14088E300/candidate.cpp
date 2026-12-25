// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B12B0_1;
struct Widget;
struct Object_14088E300;
struct Object_14088E300_1;
struct Object_14088E300_2;
struct Object_14088E300_3;
struct Object_14088E300_4;
struct Object_14088E300_5;
struct Object_14088E300_6;
struct Object_14088E300
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14088E300_1
{
    Object_14088E300* p00;              // 0x00
};
struct Object_14088E300_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14088E300_3
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14088E300_4
{
    Object_14088E300_3* p00;            // 0x00
};
struct Object_14088E300_5
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14088E300_6
{
    Object_14088E300_5* p00;            // 0x00
};
struct Interface_14088E300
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual bool vf36();
};

void* sub_0000000140536350();   // 0x0000000140536350
bool sub_0000000140C6BFE0(void*);   // 0x0000000140C6BFE0
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0

// 0x000000014088E300
unsigned char sub_000000014088E300(void* pArg1, Object_14088E300_2* pArg2)
{
    Object_14088E300_1* pLocal1 = (Object_14088E300_1*)sub_00000001415B12B0((Object_1415B12B0_1*)pArg1);
    void* pLocal2 = sub_00000001415B12B0((Object_1415B12B0_1*)pArg1);
    Object_14088E300_4* pLocal3 = (Object_14088E300_4*)FindDescendant((Widget*)pLocal2, "BankTabs");
    void* pLocal4 = sub_00000001415B12B0((Object_1415B12B0_1*)pArg1);
    Object_14088E300_6* pLocal5 = (Object_14088E300_6*)FindDescendant((Widget*)pLocal4, "close");
    void* pLocal6 = sub_0000000140536350();
    if (!pLocal1 || !pLocal3 || !pLocal5 || !pLocal6)
    {
        return 0;
    }
    else
    {
        if (!((Interface_14088E300*)pArg1)->vf36() || !sub_0000000140C6BFE0(pLocal6))
        {
            return 0;
        }
    }
    void* pLocal7 = pLocal1->p00->p40;
    void* pLocal8;
    *(int*)((char*)&pLocal8 + 0) = pArg2->n04;
    *(int*)((char*)&pLocal8 + 4) = pArg2->n08;
    void* pLocal10;
    void* pLocal12;
    void* pLocal11;
    void* pLocal9;
    int nLocal13;
    if (((bool (*)(void*, void*))pLocal7)(pLocal1, pLocal8) && (pLocal9 = pLocal3->p00->p40, *(int*)((char*)&pLocal10 + 0) = pArg2->n04, *(int*)((char*)&pLocal10 + 4) = pArg2->n08, !((bool (*)(void*, void*))pLocal9)(pLocal3, pLocal10)) && (pLocal11 = pLocal5->p00->p40, *(int*)((char*)&pLocal12 + 0) = pArg2->n04, *(int*)((char*)&pLocal12 + 4) = pArg2->n08, !((bool (*)(void*, void*))pLocal11)(pLocal5, pLocal12)))
    {
        nLocal13 = 1;
    }
    else
    {
        nLocal13 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal13 + 0));
}
