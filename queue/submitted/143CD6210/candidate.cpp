// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD6210;
struct Object_143CD6210_1;
struct Object_143CD6210_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143CD6210
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60

// 0x0000000143CD6210
void* sub_0000000143CD6210(Object_143CD6210* pArg1, Object_143CD6210_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    void* pLocal1 = &pArg1->n18;
    sub_0000000140F7FE60(pLocal1, &pArg2->n18);
    return pArg1;
}
