// rapidjson GenericReader::ParseValue for a bounded string cursor and a GenericDocument handler: dispatches on the
// next character; null, true and false are parsed here and pushed as values, the rest go to their own parsers.
extern "C" void* __cdecl memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)
// rapidjson's MemoryStream.
struct Cursor_140479FA0
{
    const unsigned char* pCur;
    void* p8;
    const unsigned char* pEnd;

    __forceinline char Peek() const { return pCur == pEnd ? '\0' : (char)*pCur; }
    __forceinline char Take() { return pCur == pEnd ? '\0' : (char)*pCur++; }
    __forceinline unsigned long long Tell() const { return pCur - (const unsigned char*)p8; }
};
// rapidjson's EncodedInputStream over it.
struct Input_140758530
{
    Cursor_140479FA0& tIs;

    __forceinline char Peek() const { return tIs.Peek(); }
    __forceinline char Take() { return tIs.Take(); }
    __forceinline unsigned long long Tell() const { return tIs.Tell(); }
};

struct Header_140480A50
{
    unsigned int nCount;            // 0x00
    unsigned int nCapacity;         // 0x04
    union
    {
        unsigned long long nPacked; // 0x08  low 48 bits: data
        struct
        {
            unsigned short aLow[3];
            unsigned short nType;   // 0x0E
        };
    };
};
struct Stack_140480A50
{
    char _unk0x00[0x10];
    void* pAllocator;               // 0x10
    char _unk0x18[0x08];
    struct
    {
        char _unk0x00[0x18];
        unsigned char* pTop;        // 0x38
        unsigned char* pEnd;        // 0x40
    } tStack;                       // 0x20
};
bool sub_0000000140480A50(Stack_140480A50* pStack, unsigned int nCount);
struct Stack_140480CB0;
void sub_00000001404810C0(Stack_140480CB0* pStack);

// rapidjson's ParseResult.
struct Result_140758840
{
    int nCode;                      // 0x00
    unsigned long long nOffset;     // 0x08

    void Set(int nNewCode, unsigned long long nNewOffset) { nCode = nNewCode; nOffset = nNewOffset; }
};
struct Reader_140758840
{
    char _unk0x00[0x30];
    Result_140758840 tResult;       // 0x30

    void sub_00000001419CC960(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler, bool bIsKey);   // 0x00000001419CC960
    void sub_00000001419CDC30(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);
    void ParseNull(Input_140758530& tIs, Stack_140480A50* pHandler);   // 0x00000001419CA7E0
    void ParseTrue(Input_140758530& tIs, Stack_140480A50* pHandler);   // 0x00000001419CDA20
    void ParseFalse(Input_140758530& tIs, Stack_140480A50* pHandler);   // 0x00000001419CA5B0
    void sub_00000001419CC020(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);   // 0x00000001419CC020
    void sub_00000001419CA040(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);   // 0x00000001419CA040
    void sub_00000001419CA9F0(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);   // 0x00000001419CA9F0

    bool HasParseError() const { return tResult.nCode != 0; }
    void SetError(int nCode, unsigned long long nOffset) { tResult.Set(nCode, nOffset); }
};

static __forceinline Header_140480A50* Push_140758530(decltype(Stack_140480A50::tStack)* pStack)
{
    if (pStack->pEnd - pStack->pTop < (long long)sizeof(Header_140480A50))
        sub_00000001404810C0(reinterpret_cast<Stack_140480CB0*>(pStack));
    Header_140480A50* pValue = (Header_140480A50*)pStack->pTop;
    pStack->pTop += sizeof(Header_140480A50);
    return pValue;
}
static __forceinline bool Consume_140758530(Input_140758530& tIs, char cExpect)
{
    if (tIs.Peek() == cExpect)
    {
        tIs.Take();
        return true;
    }
    else
        return false;
}





// 0x00000001419CDC30
void Reader_140758840::sub_00000001419CDC30(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler)
{
    switch (((Input_140758530*)ppIs)->Peek())
    {
    case 'n': ParseNull(*(Input_140758530*)ppIs, pHandler); break;
    case 't': ParseTrue(*(Input_140758530*)ppIs, pHandler); break;
    case 'f': ParseFalse(*(Input_140758530*)ppIs, pHandler); break;
    case '"': sub_00000001419CC960(ppIs, pHandler, false); break;
    case '{': sub_00000001419CC020(ppIs, pHandler); break;
    case '[': sub_00000001419CA040(ppIs, pHandler); break;
    default: sub_00000001419CA9F0(ppIs, pHandler); break;
    }
}
