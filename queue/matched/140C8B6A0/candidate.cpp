// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140C8B6A0;
struct Object_140C8B6A0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x12F];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x327];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x10F];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x77];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x237];
    unsigned char n980;                     // 0x980
    char _unk0x981[0x1B];
    unsigned char n99C;                     // 0x99C
    char _unk0x99D[0x27];
    int n9C4;                               // 0x9C4
    unsigned char n9C8;                     // 0x9C8
};

void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000140C8B320(void*);   // 0x0000000140C8B320
void* sub_0000000140C8B370(void*);   // 0x0000000140C8B370
void* sub_0000000140C8B460(void*);   // 0x0000000140C8B460
void* sub_0000000140C8B580(void*);   // 0x0000000140C8B580
void* sub_0000000140C8B5F0(void*);   // 0x0000000140C8B5F0
void* sub_0000000140C8B670(void*);   // 0x0000000140C8B670

// 0x0000000140C8B6A0
void* sub_0000000140C8B6A0(Object_140C8B6A0* pArg1)
{
    InlineString16(&pArg1->n90);
    sub_0000000140C8B5F0(&pArg1->nB8);
    sub_0000000140C8B370(&pArg1->n150);
    sub_0000000140C8B460(&pArg1->n280);
    VectorConstructorIterator(&pArg1->n5A8, 16, 6, (void(*)(void*))sub_0000000140C8B670);
    sub_0000000140C8B580(&pArg1->n6B8);
    sub_0000000140385710(&pArg1->n730);
    sub_0000000140385710(&pArg1->n748);
    sub_0000000140385710(&pArg1->n980);
    __stosb((unsigned char*)(&pArg1->n99C), 0, 40);
    pArg1->n9C4 = 0;
    sub_0000000140C8B320(&pArg1->n9C8);
    return pArg1;
}
