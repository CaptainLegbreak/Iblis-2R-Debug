// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410315C0;
struct Object_1410315C0
{
    char _unk0x00[0x60];
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140572060(void*);   // 0x0000000140572060
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void sub_000000014102CDF0(void*, void*);   // 0x000000014102CDF0

// 0x00000001410315C0
void* sub_00000001410315C0(void* pArg1, void* pArg2)
{
    Object_1410315C0 tLocal1;
    sub_00000001405715E0(&tLocal1);
    sub_000000014102CDF0(pArg2, &tLocal1);
    sub_00000001405D8620(pArg1, &tLocal1);
    sub_0000000140572060(&tLocal1);
    return pArg1;
}
