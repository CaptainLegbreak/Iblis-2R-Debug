// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB8870;
struct Object_143FB8870_1;
struct Object_143FB8870_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_143FB8870
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

extern char g_00000001489D8228[];   // 0x00000001489D8228
void* sub_0000000143FB8440(void*, void*);   // 0x0000000143FB8440
void* sub_0000000143FB8520(void*, void*);   // 0x0000000143FB8520
// iblis: differs its result is used here

// 0x0000000143FB8870
void* sub_0000000143FB8870(Object_143FB8870* pArg1, Object_143FB8870_1* pArg2)
{
    sub_0000000143FB8520(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8228;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    void* pLocal1 = &pArg1->n18;
    sub_0000000143FB8440(pLocal1, &pArg2->n18);
    return pArg1;
}
