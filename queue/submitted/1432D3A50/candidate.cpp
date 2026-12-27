// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D3A50;
struct Object_1432D3A50;
namespace pm_dxgi { struct SwapChain; }
struct DXGI_OUTPUT_DESC1;
struct Object_1432D3A50_4;
struct Object_1432D3A50
{
    long long _unk0x00[6];
};
namespace pm_dxgi {
struct SwapChain
{
    char _unk0x00[0x8];
    void* nativeViewHandle;                 // 0x08
};
}
struct DXGI_OUTPUT_DESC1
{
    void* _unk0x00[12];
    int _unk0x60;
    int ColorSpace;                         // 0x64
    float RedPrimary[2];
    float GreenPrimary[2];
    float BluePrimary[2];
    float WhitePoint[2];
    float MinLuminance;                     // 0x88
    float MaxLuminance;                     // 0x8C
    float MaxFullFrameLuminance;            // 0x90
    int _unk0x94;
    void* _unk0x98[1];
};
struct Object_1432D3A50_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
};
struct Interface_1432D3A50
{
    virtual int vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432D3A50_1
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
    virtual int vf27(void*);
};

extern char g_0000000148198400[];   // 0x0000000148198400
void* sub_00000001432D3540(void*, void*);   // 0x00000001432D3540
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001432D5A00(void*);   // 0x00000001432D5A00

// 0x00000001432D3A50
void sub_00000001432D3A50(void* pArg1, pm_dxgi::SwapChain* swapChain, Object_1432D3A50_4* info)
{
    Object_1432D3A50 tLocal1 = {};
    *(Object_1432D3A50*)info = tLocal1;
    void* output = sub_00000001432D3540(pArg1, swapChain->nativeViewHandle);
    if (output)
    {
        void* output6;
        if (((Interface_1432D3A50*)output)->vf0(g_0000000148198400, sub_00000001432D5A00(&output6)) >= 0)
        {
            DXGI_OUTPUT_DESC1 outputDesc;
            if (((Interface_1432D3A50_1*)output6)->vf27(&outputDesc) >= 0)
            {
                info->n00 = outputDesc.ColorSpace == 12 || outputDesc.ColorSpace == 1 ? 1 : 0;
                info->f04 = outputDesc.MinLuminance;
                info->f08 = outputDesc.MaxLuminance;
                info->f0C = outputDesc.MaxFullFrameLuminance;
                info->f10 = outputDesc.RedPrimary[0];
                info->f14 = outputDesc.RedPrimary[1];
                info->f18 = outputDesc.GreenPrimary[0];
                info->f1C = outputDesc.GreenPrimary[1];
                info->f20 = outputDesc.BluePrimary[0];
                info->f24 = outputDesc.BluePrimary[1];
                info->f28 = outputDesc.WhitePoint[0];
                info->f2C = outputDesc.WhitePoint[1];
            }
            ((Interface_1432D3A50_1*)output6)->vf2();
        }
        ((Interface_1432D3A50*)output)->vf2();
    }
}
