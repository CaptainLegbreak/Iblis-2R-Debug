// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143362D60;
struct Object_1433C1BD0;
struct Object_1433C1BD0_1;
struct Object_1433C1BD0_2;
struct Object_1433C1BD0_3;
struct Object_1433C1BD0_4;
struct Object_1433C1BD0_5;
struct Object_1433C1BD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1433C1BD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1433C1BD0_2
{
    int n00;                            // 0x00
};
struct Object_1433C1BD0_3
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_1433C1BD0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1433C1BD0_5
{
    void* p00;                          // 0x00
};
struct Interface_1433C1BD0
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
    virtual int vf29(void*, void*, void*, int, void*, void*, void*);
};

extern char g_00000001481AB080[];   // 0x00000001481AB080
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void* sub_000000014336DB50(void*);   // 0x000000014336DB50

// 0x00000001433C1BD0
void* sub_00000001433C1BD0(Object_1433C1BD0_3* pArg1, void* pArg2, Object_1433C1BD0* pArg3, Object_1433C1BD0_1* pArg4, void* pArg5, Object_1433C1BD0_2* pArg6, void* pArg7, Object_1433C1BD0_4* pArg8)
{
    int nLocal1 = ((Interface_1433C1BD0*)pArg1->p68)->vf29(pArg3->p10, pArg4->p08, pArg5, pArg6->n00, pArg7, g_00000001481AB080, sub_000000014336DB50(&pArg8->n10));
    if (nLocal1 < 0)
    {
        void* pLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreatePlacedResource", ((Object_1433C1BD0_5*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal2, nLocal1))->p00, (void*)"CreatePlacedResource Failed");
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
