// iblis: std:c++17
#include <new>
struct Item_143EB9B10 { void* p00[5]; };
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs the types it is used with here
struct Pool_143EB9AC0
{
    void* sub_0000000143EB9AC0(unsigned long long);   // 0x0000000143EB9AC0
};

// 0x0000000143EB9B10
Item_143EB9B10* sub_0000000143EB9B10(void* pArg1, unsigned long long nCount)
{
    Item_143EB9B10* pItems = new (((Pool_143EB9AC0*)sub_0000000141A00430())->sub_0000000143EB9AC0(nCount)) Item_143EB9B10[nCount]();
    return pItems;
}
