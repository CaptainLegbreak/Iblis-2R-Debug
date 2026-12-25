// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator;
struct Object_1435CE250;
struct Object_1435CE250
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* GetAllocator();   // 0x0000000143537290

// 0x00000001435CE250
void* sub_00000001435CE250(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    return sub_0000000143532A10((Allocator*)GetAllocator(), (unsigned long long)(&((Object_1435CE250*)((unsigned long long)(unsigned int)(nArg3 * nArg4)))->n00), 16, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 31);
}
