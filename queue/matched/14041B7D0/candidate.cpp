// Makes an array and hands it to its owner.
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the language fixes the parameter of operator new[]
void* sub_0000000140418F30(void*, void*);   // 0x0000000140418F30

// 0x000000014041B7D0
void* sub_000000014041B7D0(void* pOwner, unsigned long long nCount)
{
    sub_0000000140418F30(pOwner, new wchar_t[nCount]());
    return pOwner;
}
