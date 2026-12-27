// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379DB00;
struct Object_14379DB00_1;
struct Object_14379DB00_1
{
    char _unk0x00[0x10];
};
struct Object_14379DB00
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
};

void* sub_000000014379CB00(void*, void*, void*, void*);   // 0x000000014379CB00
void* sub_000000014379CB40(void*, void*, void*, void*);   // 0x000000014379CB40
void sub_00000001437D3190(void*, void*, void*, void*, void*);   // 0x00000001437D3190
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014379DB00
void sub_000000014379DB00(void* dst, void* len, void* fmt, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_14379DB00 items;
    items.p00 = pArg4;
    items.p08 = (void*)sub_000000014379CB00;
    items.p10 = pArg5;
    items.p18 = (void*)sub_000000014379CB40;
    items.p20 = pArg6;
    items.p28 = (void*)sub_000000014379CB40;
    items.p30 = pArg7;
    items.p38 = (void*)sub_000000014379CB40;
    items.p40 = pArg8;
    items.p48 = (void*)sub_000000014379CB40;
    Object_14379DB00_1 tLocal2 = {};
    sub_00000001437D3190(dst, len, fmt, &items, (void*)5);
}
