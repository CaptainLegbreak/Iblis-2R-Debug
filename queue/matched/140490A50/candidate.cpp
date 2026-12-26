// Makes an array and hands it to its owner.
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the language fixes the parameter of operator new[]
void* sub_0000000140490790(void*, void*);   // 0x0000000140490790

// 0x0000000140490A50
void* sub_0000000140490A50(void* pOwner, unsigned long long nCount)
{
    sub_0000000140490790(pOwner, new long long[nCount]());
    return pOwner;
}
