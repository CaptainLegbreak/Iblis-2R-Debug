// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1432B3A10;
struct Object_14336AF10;
struct Object_14336AF10_1;
struct Object_14336AF10_2;
struct Object_14336AF10_3;
struct D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_SUBRESOURCE_PARAMETERS;
struct D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_PARAMETERS;
struct D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_PARAMETERS
{
    void* pSrcResource;                     // 0x00
    void* pDstResource;                     // 0x08
    int SubresourceCount;                   // 0x10
    char _unk0x14[0x4];
    D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_SUBRESOURCE_PARAMETERS* pSubresourceParameters; // 0x18
    int Format;                             // 0x20
    int ResolveMode;                        // 0x24
    int PreserveResolveSource;              // 0x28
};
struct D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_SUBRESOURCE_PARAMETERS
{
    int SrcSubresource;                     // 0x00
    int DstSubresource;                     // 0x04
    int DstX;                               // 0x08
    int DstY;                               // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14336AF10_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
};
struct Object_14336AF10_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    int n34;                                // 0x34
};
struct Object_14336AF10_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    Object_14336AF10_3* p08;                // 0x08
};
struct Object_14336AF10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
extern int g_00000001481A4E10[];   // 0x00000001481A4E10
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
int sub_00000001432E9840(unsigned int*);   // 0x00000001432E9840
int sub_00000001432EA020(int*);   // 0x00000001432EA020

// 0x000000014336AF10
void sub_000000014336AF10(void* pArg1, Object_14336AF10* endingAccess, Object_14336AF10_2** attachment, Object_14336AF10_1* action)
{
    endingAccess->n00 = g_00000001481A4E10[(unsigned long long)(unsigned int)action->n01];
    if (Byte(action->n01) == Byte(2) || Byte(action->n01) == Byte(3))
    {
        Object_14336AF10_2* srcView = *attachment;
        Object_14336AF10_3* dstView = action->p08;
        D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_SUBRESOURCE_PARAMETERS subresource;
        subresource.SrcSubresource = srcView->n34;
        subresource.DstSubresource = dstView->n34;
        subresource.DstX = 0;
        subresource.DstY = 0;
        subresource.n10 = 0;
        subresource.n14 = 0;
        subresource.n18 = sub_00000001432EA020((int*)(&srcView->n28));
        subresource.n1C = sub_00000001432E9840((unsigned int*)(&srcView->n28));
        D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_PARAMETERS* resolve = (D3D12_RENDER_PASS_ENDING_ACCESS_RESOLVE_PARAMETERS*)(&endingAccess->n08);
        resolve->pSrcResource = srcView->p20;
        resolve->pDstResource = dstView->p20;
        resolve->SubresourceCount = 1;
        resolve->pSubresourceParameters = &subresource;
        resolve->Format = g_00000001481A4510[(unsigned long long)(unsigned int)(unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&dstView->n28))];
        resolve->ResolveMode = 3;
        resolve->PreserveResolveSource = Byte(action->n01) == Byte(3) ? 1 : 0;
    }
}
