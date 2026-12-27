// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432E9940;
struct pmHeapDesc;
struct Object_143362D60;
namespace pm_dx12 { struct Device; }
struct Object_1433C1CF0_1;
struct Target_143362DD0;
struct Object_143359AF0;
struct Object_143359AF0_1;
struct Object_143359AF0_2;
struct Object_143359AF0_3;
struct Object_143359AF0_4;
struct Object_143359AF0_5;
struct Object_143359AF0_6;
struct Object_143359AF0_7;
struct Object_143359AF0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
};
struct Object_143359AF0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    unsigned int n04;                       // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143359AF0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
    char _unk0x70[0x260];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_143359AF0_3
{
    void* _unk0x00[3];
};
struct Object_143359AF0_4
{
    void* _unk0x00[2];
};
struct Object_143359AF0_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};
struct Object_143359AF0_6
{
    void* p00;                              // 0x00
};
struct Object_143359AF0_7
{
    void* p00;                              // 0x00
};
struct Interface_143359AF0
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
    virtual int vf28(void*, void*, void*);
};

extern char g_00000001481A4BE8[];   // 0x00000001481A4BE8
extern char g_00000001481AB0F0[];   // 0x00000001481AB0F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432E9940(Object_1432E9940*, pmHeapDesc*);   // 0x00000001432E9940
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DB10(void*);   // 0x000000014336DB10
void* sub_000000014336E1D0(void*);   // 0x000000014336E1D0
void sub_0000000143376D40(void*, void*);   // 0x0000000143376D40
void* sub_0000000143378510(void*, void*, void*);   // 0x0000000143378510
void sub_000000014337ECE0(void*);   // 0x000000014337ECE0
bool sub_0000000143380120(unsigned char);   // 0x0000000143380120
bool sub_00000001433807C0(unsigned char, unsigned char);   // 0x00000001433807C0
bool sub_0000000143386720(unsigned char, unsigned char);   // 0x0000000143386720
void* sub_00000001433867D0(void*, int);   // 0x00000001433867D0
void sub_000000014338B7B0(void*, void*);   // 0x000000014338B7B0
void sub_0000000143391900(void*);   // 0x0000000143391900
void sub_000000014339FA40(void*, void*, void*, void*);   // 0x000000014339FA40
void sub_00000001433C1CF0(pm_dx12::Device*, Object_1433C1CF0_1*, void*);   // 0x00000001433C1CF0

// 0x0000000143359AF0
void* sub_0000000143359AF0(Object_143359AF0_2* pArg1, void* pArg2, Object_143359AF0_1* desc, Object_143359AF0_7* outHeap)
{
    Object_143359AF0 heapDesc = {};
    heapDesc.p00 = desc->p08;
    heapDesc.p20 = (void*)(unsigned long long)desc->n04;
    heapDesc.n08 = ((int*)g_00000001481A4BE8)[(unsigned int)desc->n00];
    heapDesc.n0C = 0;
    heapDesc.n10 = 0;
    heapDesc.n14 = 1;
    heapDesc.n18 = 1;
    if (sub_0000000143380120((unsigned char)sub_00000001433807C0(desc->n01, (unsigned char)sub_0000000143386720(1, 2))))
    {
        sub_00000001433867D0(&heapDesc.n28, 4);
    }
    if (sub_0000000143380120((unsigned char)sub_00000001433807C0(desc->n01, 4)))
    {
        sub_00000001433867D0(&heapDesc.n28, 128);
    }
    if (sub_0000000143380120((unsigned char)sub_00000001433807C0(desc->n01, 8)))
    {
        sub_00000001433867D0(&heapDesc.n28, 64);
    }
    sub_00000001433C1CF0((pm_dx12::Device*)pArg1, (Object_1433C1CF0_1*)(&heapDesc), desc);
    Object_143359AF0_5* heap = (Object_143359AF0_5*)sub_000000014336E1D0(pArg1->p10);
    Object_143359AF0_3 guard;
    Object_143359AF0_4 tLocal4;
    sub_0000000143376D40(&guard, sub_0000000143378510(&tLocal4, pArg1, &heap));
    sub_00000001432E9940((Object_1432E9940*)(&heap->n18), (pmHeapDesc*)desc);
    int hr = ((Interface_143359AF0*)pArg1->p68)->vf28(&heapDesc, g_00000001481AB0F0, sub_000000014336DB10(&heap->p10));
    if (hr < 0)
    {
        void* pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateHeap", ((Object_143359AF0_6*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal6, hr))->p00, (void*)"CreateHeap Failed");
        sub_000000014337ECE0(&guard);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)heap->p10, (char const*)desc->p10);
    sub_000000014339FA40(&heap->n28, heap->p10, heapDesc.p00, 0);
    sub_000000014338B7B0(&pArg1->n2D0, &heap->n28);
    heap->p68 = &heap->n28;
    outHeap->p00 = heap;
    sub_0000000143391900(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337ECE0(&guard);
    return pArg2;
}
