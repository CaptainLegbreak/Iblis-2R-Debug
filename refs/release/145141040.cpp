// Starting point from Iblis-2R, Release 0x1412AF2F0 (another build of the same source): right about what the function does, not about Debug's exact form.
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

struct String_1412AF2F0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10  top bit: pData is the local buffer
    char aBuffer[16];                       // 0x18

    String_1412AF2F0(const String_1412AF2F0& t) { sub_00000001403353E0(reinterpret_cast<String_1400357E0*>(this), t.pData, t.nSize); }
    ~String_1412AF2F0()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* p = pData;
            sub_00000001436E8960()->Free(p);
        }
    }
};
struct sub_0000000140486560_Stream;
sub_0000000140486560_Stream* sub_0000000140486560(sub_0000000140486560_Stream* pThis, const char* pData, long long nCount);   // 0x0000000140486560
sub_0000000140486560_Stream* sub_00000001410A4810(sub_0000000140486560_Stream* pStream, int nValue);
sub_0000000140486560_Stream* sub_0000000145140F00(sub_0000000140486560_Stream* pStream, int nResult);   // 0x0000000145140F00

struct Header_1412AF2F0
{
    String_1412AF2F0 tName;                         // 0x00
    String_1412AF2F0 tValue;                        // 0x28
};
struct Node_1412AF2F0
{
    Node_1412AF2F0* pNext;                          // 0x00
    Header_1412AF2F0 tHeader;                       // 0x08
};
struct Iterator_1412AF2F0
{
    Node_1412AF2F0* pNode;                          // 0x00
    Node_1412AF2F0** ppBucket;                      // 0x08
    Node_1412AF2F0** ppEnd;                         // 0x10

    Iterator_1412AF2F0(Node_1412AF2F0* p, Node_1412AF2F0** ppB, Node_1412AF2F0** ppE) : pNode(p), ppBucket(ppB), ppEnd(ppE) {}
    const Header_1412AF2F0& operator*() const { return pNode->tHeader; }
    bool operator!=(const Iterator_1412AF2F0& t) const { return pNode != t.pNode; }
    Iterator_1412AF2F0& operator++()
    {
        if (pNode)
            pNode = pNode->pNext;
        if (!pNode)
            NextBucket();
        return *this;
    }
    void NextBucket()
    {
        for (++ppBucket; ppBucket < ppEnd; ++ppBucket)
        {
            pNode = *ppBucket;
            if (pNode)
                break;
        }
    }
};
struct Map_1412AF2F0
{
    unsigned long long nBuckets;            // 0x00
    Node_1412AF2F0** ppBuckets;                     // 0x08
    unsigned long long nCount;              // 0x10
    float fMaxLoad;                         // 0x18

    Iterator_1412AF2F0 begin() const
    {
        if (ppBuckets)
        {
            Iterator_1412AF2F0 t(*ppBuckets, ppBuckets, ppBuckets + nBuckets);
        if (!t.pNode)
            t.NextBucket();
        return t;
        }
        return end();
    }
    Iterator_1412AF2F0 end() const { return Iterator_1412AF2F0(nullptr, ppBuckets + nBuckets, ppBuckets + nBuckets); }
};
struct Response_1412AF2F0
{
    String_1412AF2F0 tBody;                         // 0x00
    Map_1412AF2F0 tHeaders;                         // 0x28
    int nStatus;                            // 0x48
    int nResult;                            // 0x4C
};
template <int N> inline sub_0000000140486560_Stream* Write_1412AF2F0(sub_0000000140486560_Stream* pStream, const char (&szText)[N]) { return sub_0000000140486560(pStream, szText, N - 1); }
inline sub_0000000140486560_Stream* Write_1412AF2F0(sub_0000000140486560_Stream* pStream, const String_1412AF2F0& tText) { return sub_0000000140486560(pStream, tText.pData, tText.nSize); }

// Writes a download's answer to the stream: result, status, headers and body.
// 0x0000000145141040
void sub_0000000145141040(sub_0000000140486560_Stream* pStream, const Response_1412AF2F0& tResponse)
{
    Write_1412AF2F0(sub_00000001410A4810(Write_1412AF2F0(sub_0000000145140F00(Write_1412AF2F0(pStream, "\nResult: "), tResponse.nResult), "\nStatus: "), tResponse.nStatus), "\nHeaders: ");
    for (const Header_1412AF2F0 tHeader : tResponse.tHeaders)
        Write_1412AF2F0(Write_1412AF2F0(Write_1412AF2F0(Write_1412AF2F0(pStream, "\n  "), tHeader.tName), ": "), tHeader.tValue);
    Write_1412AF2F0(Write_1412AF2F0(Write_1412AF2F0(pStream, "\nBody: "), tResponse.tBody), "\n");
}
