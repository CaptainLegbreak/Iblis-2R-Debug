// iblis: std:c++17
// 0x0000000141A22410 body

#include <assert.h>
#include <new>

// Prototypes for every callee.
void VectorConstructorIterator(long long nArg1, long long nArg2, long long nArg3, void (*pArg4)(void*));   // 0x000000014033B950
int sub_0000000141A164F0(void* pArg1, long long* pArg2, long long nArg3, long long* pArg4, long long* pArg5);   // 0x0000000141A164F0
struct D2Object14076A970Strc;
D2Object14076A970Strc* sub_0000000141A22950(D2Object14076A970Strc* pObject);   // 0x0000000141A22950
struct Object_141A15FD0;
struct Object_141A22A60;
bool sub_0000000141A22A60(Object_141A15FD0* pArg1, long long nArg2, long long nArg3, Object_141A22A60* pArg4);   // 0x0000000141A22A60
void _wassert(wchar_t const* szExpression, wchar_t const* szFile, unsigned int nLine);   // 0x0000000143A72220
void* operator new[](unsigned long long nSize, const std::nothrow_t& tNothrow) noexcept;   // 0x00000001437D5890
// iblis: differs registry abstracts the std::nothrow_t reference as void*
namespace std
{
    extern const nothrow_t nothrow;   // 0x00000001483CA1F1
}

struct IMkvReader_141A22410
{
};

struct Segment_141A22410
{
    void* m_pReader;                        // 0x00
};

struct Entry_141A22410
{
    long long m_start;                      // 0x00
    long long m_pos;                        // 0x08
    long long m_offset;                     // 0x10
    long long m_size;                       // 0x18

    Entry_141A22410();
};

Entry_141A22410::Entry_141A22410()
{
    m_start = 0;
    m_pos = 0;
    m_offset = 0;
    m_size = 0;
}

struct VoidElement_141A22410
{
    long long m_start;                      // 0x00
    long long m_size;                       // 0x08
};

struct SeekHead_141A22410
{
    Segment_141A22410* m_pSegment;          // 0x00
    long long m_start;                      // 0x08
    long long m_size;                       // 0x10
    char aPad[0x10];                        // 0x18
    Entry_141A22410* m_pEntries;            // 0x28
    int m_entry_count;                      // 0x30
    char aPad2[4];                          // 0x34
    VoidElement_141A22410* m_pVoidElements; // 0x38
    int m_void_element_count;               // 0x40
};

// 0x0000000141A22410
int sub_0000000141A22410(SeekHead_141A22410* pThis)
{
    void* pReader = pThis->m_pSegment->m_pReader;

    long long pos = pThis->m_start;
    const long long stop = pThis->m_start + pThis->m_size;

    int entry_count = 0;
    int void_element_count = 0;

    while (pos < stop)
    {
        long long id;
        long long size;

        const int status = sub_0000000141A164F0(pReader, &pos, stop, &id, &size);
        if (status < 0)
            return status;

        if (id == 0x4dbb)
            ++entry_count;
        else if (id == 0xec)
            ++void_element_count;

        pos += size;
        if (pos > stop)
            return -2;
    }

    if (pos != stop)
        return -2;

    if (entry_count > 0)
    {
        pThis->m_pEntries = new (std::nothrow) Entry_141A22410[entry_count];
        if (pThis->m_pEntries == NULL)
            return -1;
    }

    if (void_element_count > 0)
    {
        pThis->m_pVoidElements = new (std::nothrow) VoidElement_141A22410[void_element_count];
        if (pThis->m_pVoidElements == NULL)
            return -1;
    }

    Entry_141A22410* pEntries = pThis->m_pEntries;
    VoidElement_141A22410* pVoidElements = pThis->m_pVoidElements;
    Entry_141A22410* pEntryTmp;
    VoidElement_141A22410* pVoidTmp;
    Entry_141A22410* pEntry;
    VoidElement_141A22410* pVoid;

    pos = pThis->m_start;

    while (pos < stop)
    {
        const long long start = pos;
        long long id;
        long long size;

        const int status = sub_0000000141A164F0(pReader, &pos, stop, &id, &size);
        if (status < 0)
            return status;

        if (id == 0x4dbb && entry_count > 0)
        {
            if (sub_0000000141A22A60((Object_141A15FD0*)pReader, pos, size, (Object_141A22A60*)pEntries))
            {
                pEntryTmp = pEntries;
                pEntries = pEntries + 1;
                pEntry = pEntryTmp;
                pEntry->m_offset = start;
                pEntry->m_size = pos + size - start;
            }
        }
        else if (id == 0xec && void_element_count > 0)
        {
            pVoidTmp = pVoidElements;
            pVoidElements = pVoidElements + 1;
            pVoid = pVoidTmp;
            pVoid->m_start = start;
            pVoid->m_size = pos + size - start;
        }

        pos += size;
        if (pos > stop)
            return -2;
    }

    if (pos != stop)
        return -2;

    long long count_ = pEntries - pThis->m_pEntries;
#line 1584 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc"
    assert(count_ >= 0);
    assert(count_ <= entry_count);
    pThis->m_entry_count = (int)count_;

    count_ = pVoidElements - pThis->m_pVoidElements;
#line 1590 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc"
    assert(count_ >= 0);
    assert(count_ <= void_element_count);
    pThis->m_void_element_count = (int)count_;

    return 0;
}
