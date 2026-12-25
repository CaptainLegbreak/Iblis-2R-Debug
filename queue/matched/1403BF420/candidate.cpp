// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1403B5F70;
struct Object_1403BF420;
struct Object_1403BF420
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    char _unk0xC0[0x28];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x148F];
    int n1580;                              // 0x1580
    unsigned char n1584;                    // 0x1584
    unsigned char n1585;                    // 0x1585
    unsigned char n1586;                    // 0x1586
    char _unk0x1587[0x1];
    int n1588;                              // 0x1588
    unsigned char n158C;                    // 0x158C
    char _unk0x158D[0x7];
    unsigned char n1594;                    // 0x1594
    char _unk0x1595[0x7];
    unsigned char n159C;                    // 0x159C
    char _unk0x159D[0x7];
    unsigned char n15A4;                    // 0x15A4
};

void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_00000001403B5F70(Object_1403B5F70*);   // 0x00000001403B5F70
void* sub_00000001403BF190(void*);   // 0x00000001403BF190
void* sub_00000001403BF3F0(void*);   // 0x00000001403BF3F0
void* sub_000000014068DBD0(void*);   // 0x000000014068DBD0

// 0x00000001403BF420
void* sub_00000001403BF420(Object_1403BF420* pArg1)
{
    pArg1->n00 = 0;
    sub_00000001403BF3F0(&pArg1->n08);
    pArg1->n20 = -1;
    Array_14107D940(&pArg1->n28);
    pArg1->n40 = 0;
    Array_14107D940(&pArg1->n48);
    pArg1->n60 = 0;
    pArg1->p68 = nullptr;
    sub_00000001403B5F70((Object_1403B5F70*)(&pArg1->n70));
    sub_00000001403BF190(&pArg1->n90);
    pArg1->nB8 = 0;
    pArg1->nBC = 0;
    pArg1->nE8 = 10;
    sub_000000014068DBD0(&pArg1->nF0);
    pArg1->n1580 = 0;
    pArg1->n1584 = 0;
    pArg1->n1585 = 0;
    pArg1->n1586 = 0;
    pArg1->n1588 = 0;
    __stosb((unsigned char*)(&pArg1->n158C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1594), 0, 8);
    __stosb((unsigned char*)(&pArg1->n159C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n15A4), 0, 8);
    return pArg1;
}
