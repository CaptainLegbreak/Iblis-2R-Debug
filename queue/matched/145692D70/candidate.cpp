// 0x0000000145692D70  one-time initialiser: creates the global object 0x143BFB350 (0xC8 bytes, constructor
// 0x000000014569BA70) and registers its cleanup 0x141AFC9C0 with the shutdown list (0x141338510)
// D2R-only (library code, protobuf-style InitDefault/OnShutdown).

typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000145692D70_Object
{
    sub_0000000145692D70_Object();   // 0x000000014569BA70

    char aData[0xC8];
};

extern sub_0000000145692D70_Object* g_000000014B89D0D0;   // 0x000000014B89D0D0

void sub_000000014569BFF0();   // 0x000000014569BFF0
void sub_0000000143BC5D80(void (*pfCleanup)());   // 0x0000000143BC5D80

// 0x0000000145692D70
void sub_0000000145692D70()
{
    g_000000014B89D0D0 = new sub_0000000145692D70_Object();
    sub_0000000143BC5D80(&sub_000000014569BFF0);
}
