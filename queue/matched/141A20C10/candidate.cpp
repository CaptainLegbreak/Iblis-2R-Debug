// iblis: std:c++17
typedef unsigned long long size_t;
namespace std
{
    struct nothrow_t {};
    extern const nothrow_t nothrow;   // 0x00000001483CA1F1
}
struct Item_141A1FFA0
{
    Item_141A1FFA0();   // 0x0000000141A1FFA0
    ~Item_141A1FFA0();   // 0x0000000141A1FFC0
    void MoveTo(Item_141A1FFA0&);   // 0x0000000141A20180
    long long a00[6];
};
void* operator new[](size_t, const std::nothrow_t&) noexcept;   // 0x00000001437D5890
// iblis: differs the types it is used with here
void operator delete[](void*, size_t) noexcept;   // 0x00000001437D57B0
// iblis: differs the types it is used with here
void operator delete(void*, size_t) noexcept;   // 0x00000001437D55F0
struct List_141A20C10
{
    bool sub_0000000141A20C10();
    Item_141A1FFA0* pItems;
    int nAllocated;
    int nCount;
};
// 0x0000000141A20C10
bool List_141A20C10::sub_0000000141A20C10()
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
    Item_141A1FFA0* pNew = new (std::nothrow) Item_141A1FFA0[nNew];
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
