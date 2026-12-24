// Starting point from Iblis-2R, Release 0x1413146C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Object_141314650
{
    char _unk0x00[0x20];
    bool bReady;                            // 0x20
};

// A hash table's settings: bucket count 8, no buckets yet, max load factor 1.
struct Desc_141314650
{
    long long nStride;
    void* pFirst;
    void* pSecond;
    float fScale;

    Desc_141314650() { fScale = 1.0f; pSecond = 0; pFirst = 0; nStride = 8; }
};

struct Range_1413146C0
{
    void* pBegin;                           // 0x00
    void* pEnd;                             // 0x08
};

void SendHeaders(Object_141314650* pObject, int nKind, Desc_141314650* pDesc);   // 0x0000000145183D90
void sub_0000000140084B00(Desc_141314650* pDesc);
void sub_00000001413147B0(Object_141314650* pThis, const char* pText, unsigned long long nLength);

// Sets the object up with kind 0xC8 on first use, then adds the range.
// 0x0000000145184020
void sub_0000000145184020(Object_141314650* pObject, Range_1413146C0* pRange)
{
    if (!pObject->bReady)
    {
        Desc_141314650 desc;
        SendHeaders(pObject, 0xC8, &desc);
        sub_0000000140084B00(&desc);
    }
    sub_00000001413147B0(pObject, (const char*)pRange->pBegin, (unsigned long long)pRange->pEnd);
}
