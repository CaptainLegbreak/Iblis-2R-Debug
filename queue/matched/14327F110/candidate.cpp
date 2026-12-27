// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327F110;
struct Object_14327F110_1;
struct Object_14327F110_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14327F110
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_000000014818DFF0[];   // 0x000000014818DFF0
void* sub_000000014327DC60(void*, void*);   // 0x000000014327DC60
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014327F110
void* sub_000000014327F110(Object_14327F110* pArg1, Object_14327F110_1* desc)
{
    sub_000000014327DC60(pArg1, pArg1);
    pArg1->p00 = g_000000014818DFF0;
    pArg1->p10 = desc->p00;
    pArg1->p18 = desc->p08;
    return pArg1;
}
