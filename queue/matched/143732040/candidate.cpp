// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143732040;
struct Object_143732040_1;
struct Object_143732040_2;
struct Object_143732040
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xFF];
};
struct Object_143732040_1
{
    long long _unk0x00[36];
};
struct Object_143732040_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
unsigned short sub_00000001437321C0(void*);   // 0x00000001437321C0
bool sub_0000000143732200(void*);   // 0x0000000143732200
bool sub_0000000143732240(void*);   // 0x0000000143732240

// 0x0000000143732040
void sub_0000000143732040(Object_143732040_2* pArg1)
{
    Object_143732040 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 32);
    __stosb((unsigned char*)(&tLocal1.n30), 0, 256);
    *(Object_143732040_1*)pArg1 = *(Object_143732040_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_0000000143732240(pArg1);
    pArg1->n01 = (unsigned char)sub_0000000143732200(pArg1);
    tLocal1.n00 = sub_00000001437321C0(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 288;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
