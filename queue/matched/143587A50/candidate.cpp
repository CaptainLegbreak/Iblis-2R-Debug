// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143587A50;
struct Object_143587A50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern void* g_000000014821F608;   // 0x000000014821F608
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143541A30(void*, void*);   // 0x0000000143541A30
// iblis: differs its result is used here

// 0x0000000143587A50
void* sub_0000000143587A50(Object_143587A50* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = g_000000014821F608;
    sub_0000000143541A30(&pArg1->n18, GetAllocator());
    return pArg1;
}
