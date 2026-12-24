// Starting point from Iblis-2R, Release 0x1412CE750 (another build of the same source): right about what the function does, not about Debug's exact form.
// Sets the object's error text (string at +0x00) to "Write Error: " followed by the given text and tells its
// listener.
struct String_1400357E0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10  top bit: pData is the local buffer
    char aBuffer[16];               // 0x18
};

struct TextPair_140594A70
{
    const char* pText;              // 0x00
    unsigned long long nLength;     // 0x08
};

void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
String_1400357E0* sub_000000014069E5D0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x000000014069E5D0
void* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1412CE8C0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    void sub_00000001451D5FE0(String_1412CE8C0& tOther);   // 0x00000001451D5FE0
};

inline void FreeString_1412CE750(String_1400357E0* pString)
{
    if ((pString->nCapacity & 0x8000000000000000ULL) == 0)
    {
        char* pData = pString->pData;
        void* pAllocator = sub_00000001436E8960();
        void** pVtable = *(void***)pAllocator;
        ((void (*)(void*, char*))pVtable[4])(pAllocator, pData);
    }
}

struct Listener_1412CE750
{
    virtual void Slot0();
    virtual void OnError();
};
struct Connection_1412CE750
{
    String_1412CE8C0 tError;                // 0x00
    char unk0x28[0xB0 - 0x28];
    Listener_1412CE750* pListener;           // 0xB0
};

// 0x00000001451D5C60
void sub_00000001451D5C60(Connection_1412CE750* pThis, const TextPair_140594A70* pText)
{
    String_1400357E0 tMessage;
    {
        String_1400357E0 tPrefix;
        sub_00000001403353E0(&tPrefix, "Write Error: ", 13);
        String_1400357E0* pJoined = sub_000000014069E5D0(&tPrefix, pText->pText, pText->nLength);
        sub_00000001403353E0(&tMessage, pJoined->pData, pJoined->nSize);
        FreeString_1412CE750(&tPrefix);
    }
    pThis->tError.sub_00000001451D5FE0(*(String_1412CE8C0*)&tMessage);
    FreeString_1412CE750(&tMessage);
    if (pThis->pListener)
        pThis->pListener->OnError();
}
