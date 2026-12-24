#include <atomic>
#include <new>

struct Counted_140775010
{
    virtual ~Counted_140775010();
    long volatile nRefs;                    // 0x08
};
void sub_0000000140775010(Counted_140775010** ppItems, int nFirst, int nEnd);

// A shared reference: takes a reference when copied.
struct Element_140F13910
{
    Counted_140775010* pShared;

    Element_140F13910(const Element_140F13910& tOther);   // 0x00000001414DAAA0
};

struct Array_140775090;
bool sub_0000000140775090(Array_140775090* pArray, unsigned int nCount);

struct Array_140F13910
{
    Element_140F13910* pData;               // 0x00
    unsigned int nCount;                    // 0x08
    unsigned int nCapacity;                 // 0x0C

    __forceinline void Assign(const Element_140F13910* pSource, unsigned int nNew)
    {
        Element_140F13910* pDest = pData;
        if (pSource != pDest)
        {
            sub_0000000140775010((Counted_140775010**)pData, 0, nCount);
            nCount = 0;
            if (pSource && nNew)
            {
                if (nNew <= nCapacity || sub_0000000140775090((Array_140775090*)this, nNew))
                {
                    pDest = pData;
                    nCount = nNew;
                    int i = 0;
                    if (i < nNew)
                    {
                        int n = 0;
                        do
                        {
                            Element_140F13910* p = pDest + n;
                            if (p)
                                new (p) Element_140F13910(pSource[n]);
                            ++n;
                        } while (n < nNew);
                    }
                    if ((int)nNew)              // non-original: one more use of the count, which leaves no code
                        for (int nOnce = 1; nOnce; --nOnce) {}
                }
            }
        }
    }

    Array_140F13910(const Array_140F13910& tOther);   // 0x00000001412CF590
};

struct Object_140F13910
{
    Element_140F13910 tHead;                       // 0x00
    Array_140F13910 tArray;                        // 0x08

    Object_140F13910(const Object_140F13910& tOther);
};

// Copy constructor: a shared reference and an array of them; every copy takes a reference.
// 0x00000001412D1670
Object_140F13910::Object_140F13910(const Object_140F13910& tOther) : tHead(tOther.tHead), tArray(tOther.tArray)
{
}

