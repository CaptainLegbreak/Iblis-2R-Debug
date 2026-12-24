// Starting point from Iblis-2R, Release 0x14107CAD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
// blz::string: 24 bytes of header, then a 16-byte inline buffer.
class String
{
public:
    String() : pData(aBuffer), nSize(0), nCapacity(0x800000000000000Full) { pData[0] = 0; }
    explicit String(int) { pData = aBuffer; nSize = 0; pData[0] = 0; nCapacity = 0x800000000000000Full; }   // an empty text, its capacity set last
    String(const char* pText, unsigned long long nLength);   // 0x00000001403353E0
    template <int N> __forceinline String(const char (&szText)[N]) { sub_00000001403353E0((String_1400357E0*)this, szText, N - 1); }
    ~String()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* pOld = pData;
            sub_00000001436E8960()->Free(pOld);
        }
    }

    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10, top bit set: inline storage
    char aBuffer[16];               // 0x18
};
struct StringView
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};
// The library's string stream: a stream with a virtual ios base over a buffer that writes into a string.
struct StreamBuffer
{
    StreamBuffer() : pGetStart(nullptr), pGet(nullptr), pGetEnd(nullptr), pPutStart(nullptr), pPut(nullptr), pPutEnd(nullptr) {}
    ~StreamBuffer() {}
    virtual void* DeletingDestructor(unsigned int nFlags) = 0;

    char* pGetStart;    // 0x08
    char* pGet;         // 0x10
    char* pGetEnd;      // 0x18
    char* pPutStart;    // 0x20
    char* pPut;         // 0x28
    char* pPutEnd;      // 0x30
};
struct StringBuffer : StreamBuffer   // vtable 0x0000000141645A68
{
    explicit StringBuffer(int nOpenMode) : nMode(nOpenMode) {}
    ~StringBuffer();
    void* DeletingDestructor(unsigned int nFlags) override;

    String GetText()
    {
        const unsigned long long nLength = pPut - pPutStart;
        if (nLength > tText.nSize)
        {
            tText.pData[nLength] = 0;
            tText.nSize = nLength;
        }
        return String(tText.pData, tText.nSize);
    }

    String tText;   // 0x38
    int nMode;      // 0x60
};
struct IosBase
{
    IosBase() : pBuffer(nullptr), nState(0) {}
    ~IosBase() {}
    virtual void* DeletingDestructor(unsigned int nFlags);

    void Init(StreamBuffer* p) { pBuffer = p; nState = p == nullptr; }

    StreamBuffer* pBuffer;   // 0x08
    int nState;              // 0x10
};
#pragma vtordisp(off)   // the image has no displacement field before the virtual base
struct OutStream : virtual IosBase   // vtable 0x0000000141645B18
{
    explicit OutStream(StreamBuffer* p) { Init(p); }
    ~OutStream() {}
    void* DeletingDestructor(unsigned int nFlags) override;
};
struct StringStream : OutStream   // vtable 0x00000001416A5050
{
    StringStream() : OutStream(&tBuffer), tBuffer(0x10) {}
    void* DeletingDestructor(unsigned int nFlags) override;

    StringBuffer tBuffer;   // 0x08
};


struct InStream : virtual IosBase   // vtable 0x00000001416459C8
{
    explicit InStream(StreamBuffer* p) : nRead(0) { Init(p); }
    ~InStream() {}
    void* DeletingDestructor(unsigned int nFlags) override;

    unsigned long long nRead;               // 0x08
};
struct InOutStream : InStream, OutStream   // vtable 0x0000000141645A58
{
    explicit InOutStream(StreamBuffer* p) : InStream(p), OutStream(p) {}
    ~InOutStream() {}
    void* DeletingDestructor(unsigned int nFlags) override;
};
// The stream that reads and writes its text.
struct StringInOutStream : InOutStream   // vtable 0x0000000141645AF0
{
    __forceinline StringInOutStream() : InOutStream(&tBuffer), tBuffer(0x18) {}
    void* DeletingDestructor(unsigned int nFlags) override;

    StringBuffer tBuffer;                   // 0x18
};
namespace
{
// The stream as a local. Its constructor stands in this file because the original's compiler knew which registers it leaves alone, and it
// is a wrapper's because the link dropped the hidden "most derived" argument of the stream's own.
struct TextStream
{
    StringInOutStream tStream;

    TextStream();
};

__declspec(noinline) TextStream::TextStream() {}
}

struct sub_0000000140486560_Stream;
sub_0000000140486560_Stream* sub_0000000140486560(sub_0000000140486560_Stream* pThis, const char* pData, long long nCount);   // 0x0000000140486560
sub_0000000140486560_Stream* sub_00000001402DD7E0(sub_0000000140486560_Stream* pThis, const char* pString);
struct OutStream_1402DD390;
OutStream_1402DD390* sub_00000001402DD390(OutStream_1402DD390* pStream, unsigned long long nValue);
inline OutStream& operator<<(OutStream& tStream, const StringView& tText) { return *(OutStream*)sub_0000000140486560((sub_0000000140486560_Stream*)&tStream, tText.pData, tText.nSize); }
inline OutStream& operator<<(OutStream& tStream, const String& tText) { return *(OutStream*)sub_0000000140486560((sub_0000000140486560_Stream*)&tStream, tText.pData, tText.nSize); }
template <int N> inline OutStream& operator<<(OutStream& tStream, const char (&szText)[N]) { return *(OutStream*)sub_0000000140486560((sub_0000000140486560_Stream*)&tStream, szText, N - 1); }
template <class T> inline OutStream& operator<<(OutStream& tStream, T* const& szText) { return *(OutStream*)sub_00000001402DD7E0((sub_0000000140486560_Stream*)&tStream, szText); }
inline OutStream& operator<<(OutStream& tStream, unsigned long long nValue) { return *(OutStream*)sub_00000001402DD390((OutStream_1402DD390*)&tStream, nValue); }
struct Steam_14107CAD0
{
    char pad00[0x80];
    void** (*pfnContextInit)(void* pContextData);   // 0x80
};
struct sub_0000000141983F70_ClientPtr;
extern sub_0000000141983F70_ClientPtr g_0000000141E51BB0;
extern char g_000000014189CDE8[];
struct Context_1401203D0;
extern Context_1401203D0 g_000000014189CDF8;
__forceinline void** SteamContext()
{
    if ((*(Steam_14107CAD0**)&g_0000000141E51BB0))
    {
        void** (*pfnContextInit)(void* pContextData) = (*(Steam_14107CAD0**)&g_0000000141E51BB0)->pfnContextInit;
        return pfnContextInit(g_000000014189CDE8);
    }
    return ((void**)&g_000000014189CDF8);
}
struct String_1400844F0;
struct Map_1400844F0;
struct String_140C2E2D0;
String_1400844F0* sub_00000001400844F0(Map_1400844F0* pMap, const String_140C2E2D0* pKey);
void sub_00000001400648B0(void* pString, const char* pText, unsigned long long nLength);
struct Text_14107CAD0
{
    __forceinline Text_14107CAD0& operator=(const StringView& t) { sub_00000001400648B0(this, t.pData, t.nSize); return *this; }
};
struct Map_14107CAD0
{
    void* p;

    __forceinline Text_14107CAD0& operator[](const String& tKey) { return *(Text_14107CAD0*)sub_00000001400844F0((Map_1400844F0*)this, (const String_140C2E2D0*)&tKey); }
};
struct ICallable_14107CAD0
{
    virtual void Destroy(unsigned int nFlags);
    virtual void Call(const int& nError, const StringView& tToken);
};
// Bit 0 set: the slot holds a pointer (1 alone is empty); clear: the object lives in the slot itself.
struct Callback_14107CAD0
{
    unsigned long long nValue;

    __forceinline void operator()(int nError, const StringView& tToken) const { Get()->Call(nError, tToken); }
    __forceinline bool Empty() const { return Get() == nullptr; }
    __forceinline ICallable_14107CAD0* Get() const { return (*(const unsigned char*)&nValue & 1) ? (ICallable_14107CAD0*)(nValue & ~1ull) : (ICallable_14107CAD0*)this; }
};
struct Tokens_14107CAD0
{
    char pad000[0x150];
    Map_14107CAD0 tMap;                             // 0x150

    void sub_0000000144890F50(const int& nError, const StringView& tToken, const Callback_14107CAD0& tDone);
};
// Keeps a token that was asked for and tells whoever asked.
// 0x0000000144890F50
void Tokens_14107CAD0::sub_0000000144890F50(const int& nError, const StringView& tToken, const Callback_14107CAD0& tDone)
{
    if (nError == 0)
    {
        *SteamContext() ? (void)0 : (void)(tMap[String("OSI")] = tToken);
        TextStream tText_;
        StringInOutStream& tStream = tText_.tStream;
        tStream << "Tassadar token stored: " << tToken;
    }
    if (!tDone.Empty())
        tDone(nError, tToken);
}
