// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AAAE0;
struct Object_1437AAAE0
{
    void* _unk0x00[2];
};

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
void* sub_00000001437AB330(void*, void*, void*, void*);   // 0x00000001437AB330
void* sub_00000001437AB380(void*, void*, void*, void*);   // 0x00000001437AB380
void* sub_00000001437AB3D0(void*, void*, void*, void*);   // 0x00000001437AB3D0
void* sub_00000001437AB420(void*, void*, void*, void*);   // 0x00000001437AB420
void* sub_00000001437ABA30(void*, void*);   // 0x00000001437ABA30
void* sub_00000001437ABA60(void*, void*);   // 0x00000001437ABA60
void* sub_00000001437ABA90(void*, void*);   // 0x00000001437ABA90
void* sub_00000001437ABAC0(void*, void*);   // 0x00000001437ABAC0

// 0x00000001437AAAE0
void* sub_00000001437AAAE0(void* dst, void* dstLen, long long value)
{
    long long i = value;
    long long n = i < 0 ? 0 - i : i;
    if (n == 0)
        return sub_000000014054BAC0(dst, dstLen, (void*)"0s");
    if ((unsigned long long)n < 1000)
    {
        void* pLocal3;
        return sub_00000001437AB330(&dst, dstLen, sub_00000001437ABA30(&pLocal3, (void*)value), (void*)"ns");
    }
    if ((unsigned long long)n < 0xF4240)
    {
        void* pLocal4;
        return sub_00000001437AB3D0(&dst, dstLen, sub_00000001437ABA90(&pLocal4, (void*)value), (void*)"us");
    }
    if ((unsigned long long)n < 0x3B9ACA00)
    {
        void* pLocal5;
        return sub_00000001437AB420(&dst, dstLen, sub_00000001437ABAC0(&pLocal5, (void*)value), (void*)"ms");
    }
    Object_1437AAAE0 tLocal6;
    return sub_00000001437AB380(&dst, dstLen, sub_00000001437ABA60(&tLocal6, (void*)value), (void*)"s");
}
