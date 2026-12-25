// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14088CEF0;
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    unsigned char n600;                     // 0x600
    char _unk0x601[0x27];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x7];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x7];
    unsigned char n638;                     // 0x638
    char _unk0x639[0x7];
    unsigned char n640;                     // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                     // 0x650
    char _unk0x651[0xF];
    unsigned char n660;                     // 0x660
    char _unk0x661[0x1F];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x1F];
    unsigned char n6A0;                     // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                               // 0x6A4
    float f6A8;                             // 0x6A8
};

extern char g_0000000145C81270[];   // 0x0000000145C81270
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_000000014088CEF0(Object_14088CEF0*, void*, void*);   // 0x000000014088CEF0

// 0x00000001407279E0
void* sub_00000001407279E0(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C81270;
    InlineString16(&pArg1->n5D8);
    InlineString16(&pArg1->n600);
    __stosb((unsigned char*)(&pArg1->n628), 0, 8);
    __stosb((unsigned char*)(&pArg1->n630), 0, 8);
    __stosb((unsigned char*)(&pArg1->n638), 0, 8);
    sub_000000014041C410(&pArg1->n640);
    sub_000000014041C410(&pArg1->n650);
    __stosb((unsigned char*)(&pArg1->n660), 0, 32);
    __stosb((unsigned char*)(&pArg1->n680), 0, 32);
    pArg1->n6A0 = 0;
    pArg1->n6A4 = 0;
    pArg1->f6A8 = 0.5f;
    return pArg1;
}
