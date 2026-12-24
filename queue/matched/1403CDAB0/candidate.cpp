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

    char Peek() const;   // 0x00000001403DDA60
    __forceinline char Take() { return pCur == pEnd ? '\0' : (char)*pCur++; }
    __forceinline unsigned long long Tell() const { return pCur - (const unsigned char*)p8; }
};
// rapidjson's EncodedInputStream over it.
struct Input_14047F580
{
    Cursor_140479FA0& tIs;

    char Peek() const;   // 0x00000001403DDA60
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
struct Result_14047FDE0
{
    int nCode;                      // 0x00
    unsigned long long nOffset;     // 0x08

    void Set(int nNewCode, unsigned long long nNewOffset) { nCode = nNewCode; nOffset = nNewOffset; }
};
struct Reader_14047FDE0
{
    char _unk0x00[0x30];
    Result_14047FDE0 tResult;       // 0x30

    void sub_00000001403CC7A0(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler, bool bIsKey);   // 0x00000001403CC7A0
    void sub_00000001403CDAB0(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);
    void ParseNull(Input_14047F580& tIs, Stack_140480A50* pHandler);   // 0x00000001403CA570
    void ParseTrue(Input_14047F580& tIs, Stack_140480A50* pHandler);   // 0x00000001403CD8A0
    void ParseFalse(Input_14047F580& tIs, Stack_140480A50* pHandler);   // 0x00000001403CA190
    void sub_00000001403CBE60(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);   // 0x00000001403CBE60
    void sub_00000001403C9C20(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);   // 0x00000001403C9C20
    void sub_00000001403CA780(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler);   // 0x00000001403CA780

    bool HasParseError() const { return tResult.nCode != 0; }
    void SetError(int nCode, unsigned long long nOffset) { tResult.Set(nCode, nOffset); }
};

static __forceinline Header_140480A50* Push_14047F580(decltype(Stack_140480A50::tStack)* pStack)
{
    if (pStack->pEnd - pStack->pTop < (long long)sizeof(Header_140480A50))
        sub_00000001404810C0(reinterpret_cast<Stack_140480CB0*>(pStack));
    Header_140480A50* pValue = (Header_140480A50*)pStack->pTop;
    pStack->pTop += sizeof(Header_140480A50);
    return pValue;
}
static __forceinline bool Consume_14047F580(Input_14047F580& tIs, char cExpect)
{
    if (tIs.Peek() == cExpect)
    {
        tIs.Take();
        return true;
    }
    else
        return false;
}





// 0x00000001403CDAB0
void Reader_14047FDE0::sub_00000001403CDAB0(Cursor_140479FA0** ppIs, Stack_140480A50* pHandler)
{
    switch (((Input_14047F580*)ppIs)->Peek())
    {
    case 'n': ParseNull(*(Input_14047F580*)ppIs, pHandler); break;
    case 't': ParseTrue(*(Input_14047F580*)ppIs, pHandler); break;
    case 'f': ParseFalse(*(Input_14047F580*)ppIs, pHandler); break;
    case '"': sub_00000001403CC7A0(ppIs, pHandler, false); break;
    case '{': sub_00000001403CBE60(ppIs, pHandler); break;
    case '[': sub_00000001403C9C20(ppIs, pHandler); break;
    default: sub_00000001403CA780(ppIs, pHandler); break;
    }
}
