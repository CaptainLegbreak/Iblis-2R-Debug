// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B93A0;
struct Object_1444FA890;
struct Object_1444FA890
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2];
    unsigned char n05;                      // 0x05
};

void sub_00000001443B93A0(Object_1443B93A0*);   // 0x00000001443B93A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444FA890
void sub_00000001444FA890(Object_1444FA890* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    memset(&pArg1->n05, 255, 7);
    sub_00000001443B93A0((Object_1443B93A0*)pArg1);
}
