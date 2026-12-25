// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068A150;
struct Object_14068C100;
struct sub_000000014067A3F0_Object;
struct Object_14068A150
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int* sub_000000014067A3F0(sub_000000014067A3F0_Object*, unsigned long long);   // 0x000000014067A3F0
void* sub_000000014067AC90(void*, void*);   // 0x000000014067AC90
bool sub_000000014067AFB0(void**);   // 0x000000014067AFB0
void* sub_000000014068B410(void*, int);   // 0x000000014068B410
void* sub_000000014068B440(void*, int);   // 0x000000014068B440
void* sub_000000014068C100(Object_14068C100*);   // 0x000000014068C100

// 0x000000014068A150
bool sub_000000014068A150(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014068B440(pArg1, nArg2);
    sub_000000014067A3F0_Object* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    return pLocal1 < sub_000000014068C100((Object_14068C100*)(&((Object_14068A150*)pArg1)->n08)) && sub_000000014067AFB0((void**)(pLocal5 = &((Object_14068A150*)pArg1)->n08, sub_000000014067AC90(pLocal5, pLocal1))) && sub_000000014066A6C0((pLocal2 = (sub_000000014067A3F0_Object*)(pLocal4 = &((Object_14068A150*)pArg1)->n08, sub_000000014067AC90(pLocal4, pLocal1)), (pLocal3 = sub_000000014068B410(pArg1, nArg2), sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3))), g_0000000145C6B138);
}
