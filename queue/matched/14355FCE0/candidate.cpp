// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14355FCE0;
struct Object_14355FCE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0xF];
    int n44;                            // 0x44
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
};

void* sub_0000000143537330();   // 0x0000000143537330
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void sub_00000001435606C0(void*, void*);   // 0x00000001435606C0

// 0x000000014355FCE0
void* sub_000000014355FCE0(Object_14355FCE0* pArg1)
{
    IntSettings(&pArg1->n00, (long long)sub_0000000143537330());
    __stosb((unsigned char*)(&pArg1->n20), 0, 16);
    pArg1->n30 = 0;
    __stosb((unsigned char*)(&pArg1->n34), 0, 16);
    pArg1->n44 = 0;
    IntSettings(&pArg1->n48, (long long)sub_0000000143537330());
    sub_00000001435606C0(&pArg1->n68, sub_0000000143537330());
    return pArg1;
}
