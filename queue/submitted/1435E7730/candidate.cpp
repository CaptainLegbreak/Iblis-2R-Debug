// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator;
struct Object_1435E7730;
struct Object_1435E7730
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
// iblis: differs the object is seen here through a placeholder type of this unit
void* GetAllocator();   // 0x0000000143537290

// 0x00000001435E7730
void* sub_00000001435E7730(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143532A10((Allocator*)GetAllocator(), (unsigned long long)(&((Object_1435E7730*)((long long)pArg2 * (long long)pArg3))->n00), 16, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\curl_ops.cpp", 32);
    sub_00000001403361E0(pLocal1, (void*)((long long)pArg2 * (long long)pArg3));
    return pLocal1;
}
