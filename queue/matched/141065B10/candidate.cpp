// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141065B10;
struct Object_141065B10
{
    void* p00;                              // 0x00
    char _unk0x08[0x170];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x1F];
    unsigned char n1B0;                     // 0x1B0
};

extern char g_0000000145DE7FF8[];   // 0x0000000145DE7FF8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141062550(void*);   // 0x0000000141062550
void* sub_0000000141064300(void*);   // 0x0000000141064300
void* sub_00000001416FE7B0(void*, void*);   // 0x00000001416FE7B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141065B10
void* sub_0000000141065B10(Object_141065B10* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_00000001416FE7B0(pArg1, pArg3);
    sub_0000000141062550(&pArg1->n178);
    pArg1->p00 = g_0000000145DE7FF8;
    sub_0000000141064300(&pArg1->n190);
    InlineString16(&pArg1->n1B0);
    return pArg1;
}
