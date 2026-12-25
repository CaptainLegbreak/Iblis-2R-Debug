// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator;

void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
// iblis: differs the object is seen here through a placeholder type of this unit
void* GetAllocator();   // 0x0000000143537290

// 0x00000001435E75E0
void* sub_00000001435E75E0(void* pArg1, unsigned long long nArg2)
{
    return sub_0000000143532A10((Allocator*)GetAllocator(), nArg2, 16, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\curl_ops.cpp", 26);
}
