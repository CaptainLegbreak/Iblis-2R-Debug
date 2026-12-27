// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dxgi { struct SwapChain; }
struct pmHdrMetadata;
struct DXGI_HDR_METADATA_HDR10;
namespace pm_dxgi {
struct SwapChain
{
    char _unk0x00[0x28];
    void* dxgiSwapChain4;                   // 0x28
};
}
struct pmHdrMetadata
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float minLuminance;                     // 0x20
    float maxLuminance;                     // 0x24
    float maxContentLightLevel;             // 0x28
    float maxFrameAverageLightLevel;        // 0x2C
};
struct DXGI_HDR_METADATA_HDR10
{
    unsigned short RedPrimary[2];
    unsigned short GreenPrimary[2];
    unsigned short BluePrimary[2];
    unsigned short WhitePoint[2];
    int MaxMasteringLuminance;              // 0x10
    int MinMasteringLuminance;              // 0x14
    unsigned short MaxContentLightLevel;    // 0x18
    unsigned short MaxFrameAverageLightLevel; // 0x1A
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
void sub_00000001432D0F30(void* pArg1, pm_dxgi::SwapChain* swapChain, pmHdrMetadata* metadata)
{
    if (swapChain->dxgiSwapChain4)
    {
        DXGI_HDR_METADATA_HDR10 dxgiMetadata;
        dxgiMetadata.RedPrimary[0] = (unsigned short)(int)(metadata->f00 * 50000.0f);
        dxgiMetadata.RedPrimary[1] = (unsigned short)(int)(metadata->f04 * 50000.0f);
        dxgiMetadata.GreenPrimary[0] = (unsigned short)(int)(metadata->f08 * 50000.0f);
        dxgiMetadata.GreenPrimary[1] = (unsigned short)(int)(metadata->f0C * 50000.0f);
        dxgiMetadata.BluePrimary[0] = (unsigned short)(int)(metadata->f10 * 50000.0f);
        dxgiMetadata.BluePrimary[1] = (unsigned short)(int)(metadata->f14 * 50000.0f);
        dxgiMetadata.WhitePoint[0] = (unsigned short)(int)(metadata->f18 * 50000.0f);
        dxgiMetadata.WhitePoint[1] = (unsigned short)(int)(metadata->f1C * 50000.0f);
        dxgiMetadata.MaxMasteringLuminance = (int)(long long)(metadata->maxLuminance * 10000.0f);
        dxgiMetadata.MinMasteringLuminance = (int)(long long)(metadata->minLuminance * 10000.0f);
        dxgiMetadata.MaxContentLightLevel = (unsigned short)(int)metadata->maxContentLightLevel;
        dxgiMetadata.MaxFrameAverageLightLevel = (unsigned short)(int)metadata->maxFrameAverageLightLevel;
        ((Interface_1432D0F30*)swapChain->dxgiSwapChain4)->vf40(1, 28, &dxgiMetadata);
    }
}
