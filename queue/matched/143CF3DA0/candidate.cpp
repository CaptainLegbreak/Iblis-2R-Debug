// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF3DA0;
struct Object_143CF3DA0_1;
struct Object_143CF3DA0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143CF3DA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
};

extern char g_0000000145BDF398[];   // 0x0000000145BDF398
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CF3DA0
void* sub_0000000143CF3DA0(Object_143CF3DA0* pArg1, Object_143CF3DA0_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_0000000145BDF398;
    pArg1->n40 = pArg2->n40;
    return pArg1;
}
