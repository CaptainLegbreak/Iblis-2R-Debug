extern "C" void* __cdecl memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)
// Clears a buffer list: empties every entry's text, drops the entry count, then empties the owner's own text.
struct Text_00000001413418C0
{
    char* pData;
    unsigned long long nLength;
};

struct Owner_00000001413418C0
{
    void* pUnk0x00;
    char* pData;                        // 0x08
    unsigned long long nLength;         // 0x10
    char aUnk0x18[0x18];
    unsigned nUnk0x30;                  // 0x30  the has-bits, cleared with memset as protobuf does
    Text_00000001413418C0** ppEntries;  // 0x38
    int nEntries;                       // 0x40
};

struct List_00000001413418C0
{
    Text_00000001413418C0** ppItems;
    int nCount;
};
void ClearEntries(Owner_00000001413418C0* p);   // 0x0000000140F982A0
void ClearText(Owner_00000001413418C0* p);   // 0x00000001415B02A0

// 0x0000000140F961D0
void sub_0000000140F961D0(Owner_00000001413418C0* pOwner)
{
    ClearEntries(pOwner);
    ClearText(pOwner);
}
