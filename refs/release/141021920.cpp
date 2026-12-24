// Starting point from Iblis-2R, Release 0x1404B9FD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Returns a one-entry list of string pairs naming the renderer API: ("Prism.Api", "Dx11") when the device kind is 2,
// otherwise ("Prism.Api", "Dx12").
extern "C" unsigned long long strlen(const char* szText);
#pragma intrinsic(strlen)

struct String_1400357E0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10  top bit: pData is the local buffer
    char aBuffer[16];               // 0x18

    String_1400357E0(const char* szText);
};
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

// Builds the string from a C string (an empty one for "").
inline String_1400357E0::String_1400357E0(const char* szText)
{
    sub_00000001403353E0(this, szText, *szText ? strlen(szText) : 0);
}

struct Pair_5EBA0
{
    String_1400357E0 first;         // 0x00
    String_1400357E0 second;        // 0x28
};
struct Range_5EBA0
{
    const Pair_5EBA0* first;
    const Pair_5EBA0* last;
};
struct Array_5EBA0
{
    Pair_5EBA0* data;
    unsigned long long size;
    unsigned long long capacity;
};
Array_5EBA0* sub_000000014102B870(Array_5EBA0* self, const Range_5EBA0* source);   // 0x000000014102B870

struct Pair_000000014005DA10;
void sub_0000000140339ED0(Pair_000000014005DA10* pPair);   // 0x0000000140339ED0

struct Renderer_1404B9FD0
{
    char _unk0x00[8];
    unsigned char nKind;            // 0x08
};

// 0x0000000141021920
Array_5EBA0* sub_0000000141021920(Renderer_1404B9FD0* pRenderer, Array_5EBA0* pResult)
{
    const char* szApi = pRenderer->nKind == 2 ? "Dx11" : "Dx12";
    Pair_5EBA0 tPair = { String_1400357E0("Prism.Api"), String_1400357E0(szApi) };
    Range_5EBA0 tRange = { &tPair, &tPair + 1 };
    sub_000000014102B870(pResult, &tRange);
    sub_0000000140339ED0((Pair_000000014005DA10*)&tPair);
    return pResult;
}
