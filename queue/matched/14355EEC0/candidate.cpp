// The code of 0x0000000143532C40 with other addresses and constants; the names are placeholders.
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143532A10(void*, unsigned long long, unsigned long long, const char*, int);   // 0x0000000143532A10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435923D0(void*, void*, void*, void*, void*);   // 0x00000001435923D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014355C0E0(void*, void*);   // 0x000000014355C0E0

// 0x000000014355EEC0
void* sub_000000014355EEC0(void* pResult, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pMemory = sub_0000000143532A10(GetAllocator(), 0x2F8, 8, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.h", 24);
    void* pObject = sub_0000000140335550((void*)0x2F8, pMemory);
    sub_000000014355C0E0(pResult, sub_00000001435923D0(pObject, pArg2, pArg3, pArg4, pArg5));
    return pResult;
}
