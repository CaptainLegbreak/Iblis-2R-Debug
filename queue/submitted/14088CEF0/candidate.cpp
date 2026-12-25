// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14088CEF0;
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x450];
    unsigned char n458;                     // 0x458
    char _unk0x459[0xFF];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x27];
    unsigned char n580;                     // 0x580
    char _unk0x581[0x27];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0xF];
    unsigned char n5B8;                     // 0x5B8
    char _unk0x5B9[0x7];
    int n5C0;                               // 0x5C0
    int n5C4;                               // 0x5C4
    int n5C8;                               // 0x5C8
    char _unk0x5CC[0x4];
    void* p5D0;                             // 0x5D0
};

extern char g_0000000145C81108[];   // 0x0000000145C81108
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490

// 0x000000014088CEF0
void* sub_000000014088CEF0(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C81108;
    InlineString16(&pArg1->n558);
    InlineString16(&pArg1->n580);
    sub_000000014041C410(&pArg1->n5A8);
    __stosb((unsigned char*)(&pArg1->n5B8), 0, 8);
    pArg1->n5C0 = 0;
    pArg1->n5C4 = -1;
    pArg1->n5C8 = 6;
    pArg1->p5D0 = nullptr;
    if (sub_0000000140336790())
        pArg1->n458 = 1;
    return pArg1;
}
