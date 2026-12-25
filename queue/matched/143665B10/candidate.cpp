// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143665B10;
struct Object_143665B10
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x95F];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0x33];
    int nB6C;                               // 0xB6C
    char _unk0xB70[0x158];
    int nCC8;                               // 0xCC8
    char _unk0xCCC[0x4C];
    void* pD18;                             // 0xD18
    char _unk0xD20[0xF8];
    unsigned char nE18;                     // 0xE18
    char _unk0xE19[0xF];
    unsigned char nE28;                     // 0xE28
};

int sub_0000000143688EB0(void*);   // 0x0000000143688EB0
void sub_0000000143689240(void*);   // 0x0000000143689240
int sub_0000000143689DE0(void*);   // 0x0000000143689DE0
int sub_0000000143693540(void*);   // 0x0000000143693540
void sub_000000014369A220(char*);   // 0x000000014369A220

// 0x0000000143665B10
void sub_0000000143665B10(Object_143665B10* pArg1)
{
    sub_0000000143689DE0(pArg1);
    sub_0000000143689240(pArg1);
    memset(&pArg1->n1D8, 0, 0x928);
    sub_0000000143688EB0(pArg1);
    memset(&pArg1->nB38, 0, 392);
    sub_0000000143693540(pArg1);
    pArg1->nB6C |= 16;
    pArg1->pD18 = (void*)-1;
    pArg1->nCC8 = 0;
    memset(&pArg1->nE18, 0, 16);
    memset(&pArg1->nE28, 0, 16);
    sub_000000014369A220((char*)pArg1);
}
