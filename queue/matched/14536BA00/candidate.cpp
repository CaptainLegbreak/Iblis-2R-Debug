// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14536BA00;
struct Object_14536BA00_1;
struct Object_14536BA00_1
{
    char _unk0x00[0x10];
};
struct Object_14536BA00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

void sub_00000001437D3190(void*, void*, void*, void*, void*);   // 0x00000001437D3190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014536B620(void*, void*, void*, void*);   // 0x000000014536B620
void* sub_000000014536B660(void*, void*, void*, void*);   // 0x000000014536B660
void* sub_000000014536B6A0(void*, void*, void*, void*);   // 0x000000014536B6A0

// 0x000000014536BA00
void sub_000000014536BA00(void* dst, void* len, void* fmt, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    Object_14536BA00 items;
    items.p00 = pArg4;
    items.p08 = (void*)sub_000000014536B620;
    items.p10 = pArg5;
    items.p18 = (void*)sub_000000014536B6A0;
    items.p20 = pArg6;
    items.p28 = (void*)sub_000000014536B620;
    items.p30 = pArg7;
    items.p38 = (void*)sub_000000014536B660;
    items.p40 = pArg8;
    items.p48 = (void*)sub_000000014536B660;
    items.p50 = pArg9;
    items.p58 = (void*)sub_000000014536B660;
    items.p60 = pArg10;
    items.p68 = (void*)sub_000000014536B620;
    Object_14536BA00_1 tLocal2 = {};
    sub_00000001437D3190(dst, len, fmt, &items, (void*)7);
}
