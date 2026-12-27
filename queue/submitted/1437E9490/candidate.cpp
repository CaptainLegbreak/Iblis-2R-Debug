// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ExtraModuleInfo;
struct Object_1437E9490_1;
struct _IMAGE_NT_HEADERS64;
struct _IMAGE_NT_HEADERS64
{
    int Signature;                          // 0x00
    char _unk0x04[0x14];
    unsigned short n18;                     // 0x18
};
struct Object_1437E9490_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x26];
    unsigned short an28[1];                 // 0x28
    char _unk0x2A[0x12];
    int n3C;                                // 0x3C
};
struct ExtraModuleInfo
{
    char _unk0x00[0x58];
    int originalImageSize;                  // 0x58
    char _unk0x5C[0x4];
};

void sub_00000001437E9640(void*, void*, void*);   // 0x00000001437E9640
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437E9490
void sFillExtraDataFromHeaders(Object_1437E9490_1* image, ExtraModuleInfo* data)
{
    ExtraModuleInfo tLocal1 = {};
    *data = tLocal1;
    Object_1437E9490_1* dosHeader = image;
    if (dosHeader->n00 != 0x5A4D)
        return;
    if (dosHeader->an28[8] == 0xB74F && dosHeader->an28[9] == 0x2D98)
    {
        data->originalImageSize = (dosHeader->an28[7] << 16) + dosHeader->an28[6];
        if (data->originalImageSize != 0)
            data->originalImageSize *= -37063237;
    }
    _IMAGE_NT_HEADERS64* ntHeaders = (_IMAGE_NT_HEADERS64*)((long long)dosHeader + (long long)dosHeader->n3C);
    if (ntHeaders->Signature != 0x4550)
        return;
    switch (ntHeaders->n18)
    {
    case 267:
        sub_00000001437E9640(image, ntHeaders, data);
        break;
    case 523:
        sub_00000001437E9640(image, ntHeaders, data);
    }
}
