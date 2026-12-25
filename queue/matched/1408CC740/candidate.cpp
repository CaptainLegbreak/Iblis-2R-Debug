// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088CEF0;
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    void* p600;                             // 0x600
    void* p608;                             // 0x608
    float f610;                             // 0x610
    char _unk0x614[0x4];
    unsigned char n618;                     // 0x618
};

extern char g_0000000145CB3790[];   // 0x0000000145CB3790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014088CEF0(Object_14088CEF0*, void*, void*);   // 0x000000014088CEF0
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820

// 0x00000001408CC740
void* sub_00000001408CC740(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB3790;
    InlineString16(&pArg1->n5D8);
    pArg1->p600 = nullptr;
    pArg1->p608 = nullptr;
    pArg1->f610 = 0.2f;
    void* pLocal1 = &pArg1->n618;
    Control_14064A530(pLocal1, (void*)"countText", pArg1);
    return pArg1;
}
