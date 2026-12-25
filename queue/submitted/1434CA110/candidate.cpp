// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434CB740;
struct Object_1434CA110;
struct Object_1434CA110_1;
struct Object_1434CA110_2;
struct Object_1434CA110
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    void* p20;                          // 0x20
    Object_1434CA110_2* p28;            // 0x28
};
struct Object_1434CA110_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1434CA110_2
{
    Object_1434CA110_1* p00;            // 0x00
};
struct Interface_1434CA110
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
    virtual int vf14(int);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(int);
};

int sub_00000001434CB6D0(void*);   // 0x00000001434CB6D0
void sub_00000001434CB740(Object_1434CB740*, int, int, void*);   // 0x00000001434CB740
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434CA110
void sub_00000001434CA110(Object_1434CA110* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p20;
    int nLocal2 = sub_00000001434CB6D0(pArg1->p28);
    int nLocal3 = pArg1->n10;
    sub_00000001434CB740((Object_1434CB740*)pLocal1, nLocal3, nLocal2, pArg2);
    void* pLocal4 = pArg1->p28;
    ((void (*)(void*, void*))pArg1->p28->p00->p20)(pLocal4, pArg2);
    sub_00000001434CB6D0(pArg1->p20) > 0 || (_wassert(L"lessThan->getOffset()>0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\stringtriebuilder.cpp", 582), 0);
    ((Interface_1434CA110*)pArg2)->vf18(sub_00000001434CB6D0(pArg1->p20));
    pArg1->n0C = ((Interface_1434CA110*)pArg2)->vf14(pArg1->n18);
}
