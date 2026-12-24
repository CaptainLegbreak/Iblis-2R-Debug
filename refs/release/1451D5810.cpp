// Starting point from Iblis-2R, Release 0x1412CE460 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <atomic>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" unsigned long long strlen(const char*);
#pragma intrinsic(strlen)

// A string with its own storage.
struct String_1400357E0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10
    char aBuffer[0x10];                     // 0x18

    __forceinline String_1400357E0(const char* pText, unsigned long long nLength) { sub_00000001403353E0(this, pText, nLength); }
    static void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
};
struct StringView
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};

struct Sink_1412CE460
{
    char pad000[0xA8];
    unsigned int nFlags;                    // 0xA8
    char pad0AC[0x179 - 0xAC];
    std::atomic<unsigned char> nMinLevel;       // 0x179 (the original reads it on its own: an atomic)

    bool IsOverride() const { return (nFlags >> 4) & 1; }
};
struct Category_1412CE460
{
    const char* pName;                      // 0x00
    unsigned long long nNameLength;         // 0x08
    char pad10[0x18];
    Sink_1412CE460* pSink;                 // 0x28
};
extern char g_0000000141DCE1A0[];
extern volatile long long g_0000000141DCE268;
bool sub_00000001412A3530();
bool sub_00000001412A3480(int nLevel);

struct sub_0000000140486560_Stream;
sub_0000000140486560_Stream* sub_0000000140486560(sub_0000000140486560_Stream* pThis, const char* pData, long long nCount);   // 0x0000000140486560

struct Writer_1412CE460
{
    void* aData[0x11];

    Writer_1412CE460();
};
// One log message; it goes out when the object is destroyed.
struct LogMessage_1412CE460
{
    Category_1412CE460** ppCategory;       // 0x00
    int nLevel;                             // 0x08
    String_1400357E0 tCategory;             // 0x10
    String_1400357E0 tFile;                 // 0x38
    int nLine;                              // 0x60
    Writer_1412CE460 tWriter;              // 0x68
    bool bRegistered;                       // 0xF0

    __forceinline LogMessage_1412CE460(Category_1412CE460*& pCategory, int nTheLevel, const char* szFile, int nTheLine)
        : ppCategory(&pCategory), nLevel(nTheLevel), tCategory(pCategory->pName, pCategory->nNameLength), tFile(szFile, strlen(szFile)), nLine(nTheLine), bRegistered(true) {}
    ~LogMessage_1412CE460();
    __forceinline sub_0000000140486560_Stream* Stream() { return (sub_0000000140486560_Stream*)&tWriter; }
};
inline int MinLevel_1412CE460()
{
    Category_1412CE460* pCategory = (*(Category_1412CE460**)g_0000000141DCE1A0);
    if (pCategory->pSink && pCategory->pSink->IsOverride() && g_0000000141DCE268)
        GetCurrentThreadId();
    return pCategory->pSink->nMinLevel.load();
}
inline bool IsLogged_1412CE460(int nLevel)
{
    return sub_00000001412A3530() && MinLevel_1412CE460() <= nLevel && sub_00000001412A3480(nLevel);
}

inline sub_0000000140486560_Stream& operator<<(sub_0000000140486560_Stream& tStream, const StringView& tText)
{
    return *sub_0000000140486560(&tStream, tText.pData, tText.nSize);
}
template <int N> inline sub_0000000140486560_Stream& operator<<(sub_0000000140486560_Stream& tStream, const char (&szText)[N])
{
    return *sub_0000000140486560(&tStream, szText, N - 1);
}
#define LOG_ERROR_1412CE460 if (IsLogged_1412CE460(4)) *LogMessage_1412CE460((*(Category_1412CE460**)g_0000000141DCE1A0), 4, "", 0).Stream()

struct IAllocator_415AEB00 { virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Free(void* pMemory); };
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// Text with its own storage; the top bit of the capacity says that it is not owned.
struct Text_1412CE460
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char aBuffer[0x10];                     // 0x18

    __forceinline Text_1412CE460() { pData = aBuffer; nSize = 0; nCapacity = 15; bNotOwned = 1; aBuffer[0] = 0; }
    __forceinline Text_1412CE460(const char* pText, unsigned long long nLength) { String_1400357E0::sub_00000001403353E0((String_1400357E0*)this, pText, nLength); }
    __forceinline Text_1412CE460(const Text_1412CE460& other) { String_1400357E0::sub_00000001403353E0((String_1400357E0*)this, other.pData, other.nSize); }
    __forceinline ~Text_1412CE460()
    {
        if (!bNotOwned)
        {
            char* pBuffer = pData;
            sub_00000001436E8960()->Free(pBuffer);
        }
    }
    __forceinline Text_1412CE460& Append(const char* pText, unsigned long long nLength) { return *(Text_1412CE460*)sub_000000014069E5D0((String_1400357E0*)this, pText, nLength); }
    static String_1400357E0* sub_000000014069E5D0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x000000014069E5D0
};

struct IListener_1412CE460
{
    virtual void Slot0();
    virtual void OnClosed();
};
struct Client_1412CE460
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Close();

    char pad08[0xA8];
    IListener_1412CE460* pListener;        // 0xB0

    void OnConnectError(const StringView& tText);
};
void sub_00000001451D5FE0(Client_1412CE460* pThis, const Text_1412CE460& tMessage);   // 0x00000001451D5FE0
// Logs the connection error, keeps it as the client's message, and closes.
// 0x00000001451D5810
void Client_1412CE460::OnConnectError(const StringView& tText)
{
    LOG_ERROR_1412CE460 << "Websocket client connect error: " << tText;
    {
        Text_1412CE460 tMessage(Text_1412CE460("Connect Error: ", 15).Append(tText.pData, tText.nSize));
        sub_00000001451D5FE0(this, tMessage);
    }
    if (pListener)
        pListener->OnClosed();
    Close();
}
