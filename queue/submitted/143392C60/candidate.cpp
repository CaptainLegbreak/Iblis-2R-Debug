// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_143392C60;
struct Object_143392C60_1;
struct Object_143392C60_2;
struct pmExtent3d;
struct pmBufferTextureCopy;
struct Object_143392C60_5;
struct Object_143392C60_6;
struct D3D12_BOX;
struct Object_143392C60_8;
struct Object_143392C60_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16(void*, int, int, int, void*, void*);
};
struct D3D12_BOX
{
    int left;                               // 0x00
    int top;                                // 0x04
    int front;                              // 0x08
    int right;                              // 0x0C
    int bottom;                             // 0x10
    int back;                               // 0x14
};
struct Object_143392C60_6
{
    void* pResource;                        // 0x00
    int Type;                               // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct Object_143392C60_5
{
    void* pResource;                        // 0x00
    int Type;                               // 0x08
    int _unk0x0C;
    int SubresourceIndex;                   // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};
struct pmExtent3d
{
    int width;                              // 0x00
    int height;                             // 0x04
    int depth;                              // 0x08
};
struct pmBufferTextureCopy
{
    unsigned int bufferOffset;              // 0x00
    int bufferRowPitch;                     // 0x04
    int textureSlice;                       // 0x08
    int textureLevel;                       // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    pmExtent3d textureExtent;               // 0x1C
};
struct Object_143392C60_2
{
    char _unk0x00[0x30];
    Object_143392C60_8* p30;                // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};
struct Object_143392C60_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};
struct Object_143392C60
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
int bcAlignUp(int, int);   // 0x00000001410173A0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int Format(Object_1432B3A10*);   // 0x00000001432B3A10
namespace pmPackedTextureDesc {
int MipLevels(Object_1432B3BC0*);   // 0x00000001432B3BC0
}
int sub_00000001433648C0(int, int, int);   // 0x00000001433648C0
void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210

// 0x0000000143392C60
void sub_0000000143392C60(Object_143392C60_2* pArg1, Object_143392C60* srcTexture_, Object_143392C60_1* dstBuffer_, pmBufferTextureCopy* region)
{
    Object_143392C60* srcTexture = srcTexture_;
    Object_143392C60_1* dstBuffer = dstBuffer_;
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339A0A0(pArg1);
    unsigned char format = Format((Object_1432B3A10*)(&srcTexture->n18));
    pmExtent3d extent;
    extent = region->textureExtent;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(format), 16)))
    {
        int blockWidth = sub_00000001433C8060(format);
        int blockHeight = sub_00000001433C8210(format);
        extent.width = bcAlignUp(extent.width, blockWidth);
        extent.height = bcAlignUp(extent.height, blockHeight);
    }
    Object_143392C60_5 srcLocation;
    srcLocation.pResource = srcTexture->p10;
    srcLocation.Type = 0;
    srcLocation.SubresourceIndex = sub_00000001433648C0(region->textureLevel, region->textureSlice, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&srcTexture->n18)));
    Object_143392C60_6 dstLocation;
    dstLocation.pResource = dstBuffer->p10;
    dstLocation.Type = 1;
    dstLocation.p10 = (void*)(unsigned long long)region->bufferOffset;
    dstLocation.n18 = g_00000001481A4510[(unsigned long long)(unsigned int)format];
    dstLocation.n1C = extent.width;
    dstLocation.n20 = extent.height;
    dstLocation.n24 = extent.depth;
    dstLocation.n28 = region->bufferRowPitch;
    D3D12_BOX srcBox;
    srcBox.left = region->n10;
    srcBox.top = region->n14;
    srcBox.front = region->n18;
    srcBox.right = extent.width + srcBox.left;
    srcBox.bottom = extent.height + srcBox.top;
    srcBox.back = extent.depth + srcBox.front;
    pArg1->p30->Slot16(&dstLocation, 0, 0, 0, &srcLocation, &srcBox);
    sub_0000000143365CF0(pArg1->p58, srcTexture->p68);
    sub_0000000143365CF0(pArg1->p58, dstBuffer->p68);
}
