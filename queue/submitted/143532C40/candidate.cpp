// Makes a state object in the allocator's memory and hands it to a smart pointer; the names are placeholders.
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143532A10(void*, unsigned long long, unsigned long long, const char*, int);   // 0x0000000143532A10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014356DCB0(void*, void*, void*, void*, void*);   // 0x000000014356DCB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143530040(void*, void*);   // 0x0000000143530040

// 0x0000000143532C40
void* sub_0000000143532C40(void* pResult, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pMemory = sub_0000000143532A10(GetAllocator(), 0xA0, 8, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.h", 27);
    void* pObject = sub_0000000140335550((void*)0xA0, pMemory);
    sub_0000000143530040(pResult, sub_000000014356DCB0(pObject, pArg2, pArg3, pArg4, pArg5));
    return pResult;
}
