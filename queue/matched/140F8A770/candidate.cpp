// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140F8A770;
struct Object_140F8A770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000140F8A770
void* sub_0000000140F8A770(Object_140F8A770* pArg1)
{
    InlineString16(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n58), 0, 32);
    InlineString16(&pArg1->n30);
    return pArg1;
}
