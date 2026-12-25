// The code of 0x0000000143532C40 with other addresses and constants; the names are placeholders.
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143532A10(void*, unsigned long long, unsigned long long, const char*, int);   // 0x0000000143532A10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014355C440(void*, void*, void*, void*, void*);   // 0x000000014355C440
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014355C040(void*, void*);   // 0x000000014355C040

// 0x000000014355EE00
void* sub_000000014355EE00(void* pResult, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pMemory = sub_0000000143532A10(GetAllocator(), 0xD8, 8, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.h", 22);
    void* pObject = sub_0000000140335550((void*)0xD8, pMemory);
    sub_000000014355C040(pResult, sub_000000014355C440(pObject, pArg2, pArg3, pArg4, pArg5));
    return pResult;
}
