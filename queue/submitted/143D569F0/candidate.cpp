// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D569F0;
struct Object_143D569F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014052F4F0(void*, void*);   // 0x000000014052F4F0
// iblis: differs its result is used here
void* sub_00000001415C0530(void*);   // 0x00000001415C0530

// 0x0000000143D569F0
void* sub_0000000143D569F0(Object_143D569F0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014052F4F0(pArg1, sub_000000014052E040(pArg3));
    void* pLocal1 = &pArg1->n08;
    sub_00000001404AAC70(pLocal1, sub_00000001415C0530(pArg2));
    return pArg1;
}
