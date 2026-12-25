// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E45BF0;
struct Object_143E45BF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x217];
    void* p220;                             // 0x220
    void* p228;                             // 0x228
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};

extern char g_000000014899B4A8[];   // 0x000000014899B4A8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_0000000140506EE0(void*);   // 0x0000000140506EE0
void* sub_0000000143E48010(void*);   // 0x0000000143E48010
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here

// 0x0000000143E45BF0
void* sub_0000000143E45BF0(Object_143E45BF0* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B4A8;
    sub_0000000143E48010(&pArg1->n08);
    pArg1->p220 = nullptr;
    pArg1->p228 = nullptr;
    sub_000000014033A4F0(&pArg1->n230);
    pArg1->n238 = 0;
    sub_0000000140506EE0(pArg1);
    return pArg1;
}
