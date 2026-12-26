// iblis: std:c++17
// 0x000000014088E200  Source/D2Client/UI/Widgets/InventoryItemWidget.cpp

struct Object_14088E200
{
    void* p00;                              // 0x00
};
struct Size_14088E200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Value_14088E200
{
    unsigned long long n00;                 // 0x00
};
struct Interface_14088E200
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
    virtual Value_14088E200* vf24(Object_14088E200* pArg2, void* pArg3);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(void* pArg2, Size_14088E200 size, Value_14088E200 value);
};

void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the 5th parameter is an int line number at this call site

// 0x000000014088E200
void* sub_000000014088E200(Interface_14088E200* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nWidth;
    unsigned char nHeight;
    sub_0000000140A42040(pArg3, &nWidth, &nHeight, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7ac);
    Object_14088E200 tLocal1;
    pArg1->vf31(pArg2, Size_14088E200{ nWidth, nHeight }, *pArg1->vf24(&tLocal1, pArg3));
    return pArg2;
}
