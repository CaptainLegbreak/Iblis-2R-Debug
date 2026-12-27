// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D0F30;
struct Object_1432D0F30_1;
struct Object_1432D0F30_2;
struct Object_1432D0F30
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1432D0F30_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
};
struct Object_1432D0F30_2
{
    unsigned short a00[2];
    unsigned short a04[2];
    unsigned short a08[2];
    unsigned short a0C[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x4];
};
struct Interface_1432D0F30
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
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40(int, int, void*);
};


// 0x00000001432D0F30
void sub_00000001432D0F30(void* pArg1, Object_1432D0F30* swapChain, Object_1432D0F30_1* metadata)
{
    if (swapChain->p28)
    {
        Object_1432D0F30_2 dxgiMetadata;
        dxgiMetadata.a00[0] = (unsigned short)(int)(metadata->f00 * 50000.0f);
        dxgiMetadata.a00[1] = (unsigned short)(int)(metadata->f04 * 50000.0f);
        dxgiMetadata.a04[0] = (unsigned short)(int)(metadata->f08 * 50000.0f);
        dxgiMetadata.a04[1] = (unsigned short)(int)(metadata->f0C * 50000.0f);
        dxgiMetadata.a08[0] = (unsigned short)(int)(metadata->f10 * 50000.0f);
        dxgiMetadata.a08[1] = (unsigned short)(int)(metadata->f14 * 50000.0f);
        dxgiMetadata.a0C[0] = (unsigned short)(int)(metadata->f18 * 50000.0f);
        dxgiMetadata.a0C[1] = (unsigned short)(int)(metadata->f1C * 50000.0f);
        dxgiMetadata.n10 = (int)(long long)(metadata->f24 * 10000.0f);
        dxgiMetadata.n14 = (int)(long long)(metadata->f20 * 10000.0f);
        dxgiMetadata.n18 = (unsigned short)(int)metadata->f28;
        dxgiMetadata.n1A = (unsigned short)(int)metadata->f2C;
        ((Interface_1432D0F30*)swapChain->p28)->vf40(1, 28, &dxgiMetadata);
    }
}
