// iblis: std:c++17

struct List_1431119B0;
struct Buffer_143111790;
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
struct Renderer_143111790
{
    virtual void Slot0();
    virtual void Slot1();
    virtual Result_14101F7F0 Slot2(const Desc_14101C9F0& tDesc, unsigned char nState, Buffer_143111790** ppBuffer);
};
struct sub_0000000142E707A0_Record
{
    void* a00[2];                       // 0x00
    Renderer_143111790* p10;            // 0x10
};
struct Copy_143111EF0
{
    Copy_143111EF0(const void* const& pData);   // 0x0000000143111EF0
    const void* p00;                    // 0x00
};
struct Function_1431112E0
{
    Function_1431112E0(const Copy_143111EF0& tCopy);   // 0x00000001431112E0
    Function_1431112E0(const Function_1431112E0&);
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
    void sub_0000000142EF5D50(Buffer_143111790* pBuffer, unsigned char nBefore, unsigned char nAfter);   // 0x0000000142EF5D50
};
struct Uploader_14327CB00
{
    void sub_000000014327CB00(Interface_141024610* pCommand, Buffer_143111790* pBuffer, int nOffset, int nStride, unsigned int nCount, Function_1431112E0 tFill);   // 0x000000014327CB00
};
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560

// 0x0000000143111790
Buffer_143111790* sub_0000000143111790(Uploader_14327CB00* pUploader, List_1431119B0* pList, const void* pIndices, unsigned int numIndices)
{
    Buffer_143111790* pBuffer = nullptr;
    Renderer_143111790* pRenderer = sub_0000000142B782F0()->p10;
    Desc_14101C9F0 tDesc;
    tDesc.t18 = "Index Buffer";
    tDesc.n00 = 2;
    tDesc.n04 = sub_0000000142CBC560(1, 0x800);
    tDesc.n0C = numIndices * sizeof(int);
    if (!pRenderer->Slot2(tDesc, 11, &pBuffer).sub_000000014101F7F0())
    {
        return nullptr;
    }
    unsigned int nOffset = 0;
    pUploader->sub_000000014327CB00(pList->sub_0000000141024610(), pBuffer, 0, sizeof(int), numIndices, Copy_143111EF0(pIndices));
    pList->sub_0000000142EF5D50(pBuffer, 11, 1);
    return pBuffer;
}
