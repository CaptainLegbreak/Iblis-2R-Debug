// Starting point from Iblis-2R, Release 0x141338CC0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* __cdecl memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

struct InlineString141338CC0
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity;
    char pBuffer[0x10];
};

struct Message_141338CC0
{
    const void* pVTable;            // 0x00
    InlineString141338CC0 Name;     // 0x08
    unsigned aHasBits[1];           // 0x30  cleared with memset, as protobuf does
    int nCachedSize;                // 0x34
    long long n38;                  // 0x38
    long long n40;                  // 0x40
    long long n48;                  // 0x48
    long long n50;                  // 0x50
};

// Clear(): zeroes the scalar fields (0x38..0x57) and the has-bits, then empties the name in place.
// 0x00000001453E35B0
void sub_00000001453E35B0(Message_141338CC0* pMessage)
{
    memset(&pMessage->n38, 0, reinterpret_cast<char*>(&pMessage->n50) - reinterpret_cast<char*>(&pMessage->n38) + sizeof(pMessage->n50));
    memset(pMessage->aHasBits, 0, sizeof(pMessage->aHasBits));
    pMessage->Name.pData[0] = 0;
    pMessage->Name.nSize = 0;
}
