// iblis: std:c++17
typedef unsigned long long size_t;
namespace std
{
    struct nothrow_t {};
    extern const nothrow_t nothrow;   // 0x00000001483CA1F1
}
struct Item_141A21300
{
    Item_141A21300();   // 0x0000000141A21300
    ~Item_141A21300();   // 0x0000000141A21320
    void MoveTo(Item_141A21300&);   // 0x0000000141A213A0
    long long a00[2];
};
void* operator new[](size_t, const std::nothrow_t&) noexcept;   // 0x00000001437D5890
// iblis: differs the types it is used with here
void operator delete[](void*, size_t) noexcept;   // 0x00000001437D57B0
// iblis: differs the types it is used with here
void operator delete(void*, size_t) noexcept;   // 0x00000001437D55F0
struct List_141A21910
{
    bool sub_0000000141A21910();
    Item_141A21300* pItems;
    int nAllocated;
    int nCount;
};
// 0x0000000141A21910
bool List_141A21910::sub_0000000141A21910()
{
    if (nAllocated > nCount)
    {
        return true;
    }
    int nWanted;
    if (nAllocated == 0)
    {
        nWanted = 1;
    }
    else
    {
        nWanted = nAllocated * 2;
    }
    int nNew = nWanted;
    Item_141A21300* pNew = new (std::nothrow) Item_141A21300[nNew];
    if (!pNew)
    {
        return false;
    }
    for (int i = 0; i < nCount; ++i)
    {
        pItems[i].MoveTo(pNew[i]);
    }
    delete[] pItems;
    pItems = pNew;
    nAllocated = nNew;
    return true;
}
