// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140BBF480;
struct Object_140BBF480_1;
struct Object_140BBF480
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140BBF480_1
{
    int n00;                            // 0x00
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_0000000140BC1770(void*);   // 0x0000000140BC1770

// 0x0000000140BBF480
void* sub_0000000140BBF480(Object_140BBF480* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = ((Object_140BBF480_1*)sub_0000000140344420(pArg3))->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_0000000140BC1770(&pArg1->n08);
    return pArg1;
}
