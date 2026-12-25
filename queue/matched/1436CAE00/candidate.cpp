// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436CAE00;
struct Object_1436CAE00_1;
struct Object_1436CAE00_2;
#pragma pack(push, 1)
struct Object_1436CAE00_2
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    char _unk0x03[0xD];
};
#pragma pack(pop)
struct Object_1436CAE00_1
{
    char _unk0x00[0x1B8];
    Object_1436CAE00* p1B8;                 // 0x1B8
};
struct Object_1436CAE00
{
    char _unk0x00[0x12];
    short n12;                              // 0x12
};

int sub_00000001436CA660(void*, unsigned char, void*, void*);   // 0x00000001436CA660
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436CAE00
void sub_00000001436CAE00(Object_1436CAE00_1* pArg1)
{
    Object_1436CAE00* pLocal1 = pArg1->p1B8;
    Object_1436CAE00_2 tLocal2;
    memset(&tLocal2, 0, 9);
    tLocal2.n00 = 3;
    tLocal2.n01 = pLocal1->n12;
    sub_00000001436CA660(pArg1, 4, &tLocal2, (void*)9);
}
