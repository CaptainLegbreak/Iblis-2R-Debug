// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442DD430;
struct Object_1442DD430
{
    char _unk0x00[0x770];
    int n770;                               // 0x770
    char _unk0x774[0x44C];
    int nBC0;                               // 0xBC0
    int nBC4;                               // 0xBC4
    int nBC8;                               // 0xBC8
    int nBCC;                               // 0xBCC
    char _unk0xBD0[0x30];
    int nC00;                               // 0xC00
    char _unk0xC04[0xD34];
    int n1938;                              // 0x1938
    int n193C;                              // 0x193C
    char _unk0x1940[0x4];
    unsigned char n1944;                    // 0x1944
    char _unk0x1945[0x47D];
    unsigned char n1DC2;                    // 0x1DC2
    char _unk0x1DC3[0x461];
    int n2224;                              // 0x2224
};

void sub_00000001442DD430(Object_1442DD430*);   // 0x00000001442DD430
void* sub_00000001443A8120(void*);   // 0x00000001443A8120
void* sub_00000001443A81A0(void*);   // 0x00000001443A81A0

// 0x00000001442B9BF0
void sub_00000001442B9BF0(Object_1442DD430* pArg1)
{
    sub_00000001442DD430(pArg1);
    sub_00000001443A8120(pArg1);
    sub_00000001443A81A0(&pArg1->n1DC2);
    pArg1->nBC0 = 1;
    pArg1->nBC4 = 0;
    pArg1->nC00 = 0;
    pArg1->nBC8 = 0;
    pArg1->nBCC = 0;
    pArg1->n2224 = 0;
    pArg1->n770 = 0;
    memset(&pArg1->n1944, 0, 16);
    pArg1->n1938 = 0;
    pArg1->n193C = 0;
}
