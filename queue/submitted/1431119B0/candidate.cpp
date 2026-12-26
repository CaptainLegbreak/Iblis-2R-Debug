// iblis: std:c++17
#include "D2Assert.h"

struct List_1431119B0;
struct Buffer_1431119B0;
struct Name_14101EE10
{
    Name_14101EE10& operator=(const char* szName);   // 0x000000014101EE10
    const char* p00;                    // 0x00
};
struct Desc_14101C9F0
{
    Desc_14101C9F0();                   // 0x000000014101C9F0
    unsigned char n00;                  // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    Name_14101EE10 t18;                 // 0x18
};
struct Result_14101F7F0
{
    bool sub_000000014101F7F0() const;   // 0x000000014101F7F0
    unsigned char n00;                  // 0x00

    int n04;                            // 0x04
};
struct Renderer_1431119B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual Result_14101F7F0 Slot2(const Desc_14101C9F0& tDesc, unsigned char nState, Buffer_1431119B0** ppBuffer);
};
struct Copy_143111E90
{
    Copy_143111E90(const void* const& pData);   // 0x0000000143111E90
    const void* p00;                    // 0x00
};
struct Function_1431111B0
{
    Function_1431111B0(const Copy_143111E90& tCopy);   // 0x00000001431111B0
    Function_1431111B0(const Function_1431111B0&);
    void* a00[5];                       // 0x00
};
struct Interface_141024610
{
    void* p00;                          // 0x00
};
struct Base_141024610
{
    void* a00[4];                       // 0x00
};
struct Command_141024610 : Base_141024610, Interface_141024610
{
};
struct List_1431119B0
{
    Command_141024610* sub_0000000141024610() const;   // 0x0000000141024610
    void sub_0000000142EF5D50(Buffer_1431119B0* pBuffer, unsigned char nBefore, unsigned char nAfter);   // 0x0000000142EF5D50
};
struct Uploader_14327CB00
{
    void sub_000000014327CB00(Interface_141024610* pCommand, Buffer_1431119B0* pBuffer, int nOffset, int nStride, unsigned int nCount, Function_1431111B0 tFill);   // 0x000000014327CB00
};
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560

// 0x00000001431119B0
Buffer_1431119B0* sub_00000001431119B0(Renderer_1431119B0* pRenderer, Uploader_14327CB00* pUploader, List_1431119B0* pList, const void* pVertices, unsigned int numVerts)
{
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\device_resources.h"
    D2_ASSERT(numVerts % 3 == 0);
    Buffer_1431119B0* pBuffer = nullptr;
    Desc_14101C9F0 tDesc;
    tDesc.t18 = "Vertex Buffer";
    tDesc.n00 = 2;
    tDesc.n04 = sub_0000000142CBC560(2, 0x800);
    tDesc.n0C = numVerts * 0x30ull;
    if (!pRenderer->Slot2(tDesc, 11, &pBuffer).sub_000000014101F7F0())
    {
        return nullptr;
    }
    unsigned int nOffset = 0;
    pUploader->sub_000000014327CB00(pList->sub_0000000141024610(), pBuffer, 0, 0x30, numVerts, Copy_143111E90(pVertices));
    pList->sub_0000000142EF5D50(pBuffer, 11, 2);
    return pBuffer;
}
