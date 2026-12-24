// Starting point from Iblis-2R, Release 0x1405F05D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00 { virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Free(void* pMemory); };
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
struct String_1400357E0
{
    String_1400357E0& append(const char* pText, unsigned long long nLength);   // 0x000000014069E5D0
};

struct Channel_140B89910;
void sub_0000000143C6B970(Channel_140B89910* pThis, void* pOut);   // 0x0000000143C6B970

// A string with a 64-byte inline buffer.
struct String64_1405F05D0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10: top bit set = storage not owned
    char aBuffer[0x40];                     // 0x18
};

struct Settings_1405F05D0
{
    char pad00000[0xC3AC0];
    char tChannel[0x18];                    // 0xC3AC0
};

// The current channel's name in brackets, as "[name]".
// 0x00000001415BC0A0
String_1400357E0* sub_00000001415BC0A0(Settings_1405F05D0* pSettings, String_1400357E0* pOut)
{
    String64_1405F05D0 tName;
    tName.pData = tName.aBuffer;
    tName.nSize = 0;
    tName.nCapacity = 0x800000000000003Full;
    tName.aBuffer[0] = 0;
    sub_0000000143C6B970((Channel_140B89910*)pSettings->tChannel, &tName);
    sub_00000001403353E0(pOut, "[", 1);
    ((String_1400357E0*)pOut)->append((const char*)tName.pData, tName.nSize);
    ((String_1400357E0*)pOut)->append((const char*)((void*)"]"), 1);
    if (!(tName.nCapacity & 0x8000000000000000ull))
    {
        char* p = tName.pData;
        sub_00000001436E8960()->Free(p);
    }
    return pOut;
}
