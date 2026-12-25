// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14103D930;
struct Object_142EC00B0;
struct Object_143EC7200;
struct Object_143ECAE00;
struct Object_143ECAE00_1;
struct Object_143ECAE90;
struct Object_143ECAE90_1;
struct sub_0000000142E707A0_Record;
struct Object_143EC8C30;
struct Object_143EC8C30_1;
struct Object_143EC8C30_2;
struct Object_143EC8C30_3;
struct Object_143EC8C30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
    unsigned char n71;                  // 0x71
    unsigned char n72;                  // 0x72
    char _unk0x73[0x5];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    void* p90;                          // 0x90
    char _unk0x98[0x28];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
};
struct alignas(8) Object_143EC8C30_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x4F];
};
struct Object_143EC8C30_2
{
    long long _unk0x00[4];
};
struct Object_143EC8C30_3
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_000000014103D930(Object_14103D930*);   // 0x000000014103D930
void sub_000000014103DC50(void*);   // 0x000000014103DC50
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(Object_142EC00B0*, void*);   // 0x0000000142EC00B0
void sub_0000000143EC7200(Object_143EC7200*);   // 0x0000000143EC7200
void sub_0000000143EC7320(void*);   // 0x0000000143EC7320
void* sub_0000000143ECAE00(Object_143ECAE00*, Object_143ECAE00_1*);   // 0x0000000143ECAE00
void* sub_0000000143ECAE90(Object_143ECAE90*, Object_143ECAE90_1*);   // 0x0000000143ECAE90
void sub_0000000143ECC450(void*);   // 0x0000000143ECC450
void sub_0000000143ECC4A0(void*);   // 0x0000000143ECC4A0
void sub_0000000143ECC4F0(void*, void*);   // 0x0000000143ECC4F0

// 0x0000000143EC8C30
void sub_0000000143EC8C30(Object_143EC8C30* pArg1)
{
    sub_0000000143EC7320(&pArg1->n00);
    Object_143EC8C30_1 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n68), 0, 72);
    sub_000000014103D930((Object_14103D930*)(&tLocal1.n68));
    sub_0000000143ECAE90((Object_143ECAE90*)(&pArg1->n00), (Object_143ECAE90_1*)(&tLocal1.n68));
    sub_0000000143EC7200((Object_143EC7200*)(&tLocal1.n68));
    void* pLocal2 = &pArg1->n48;
    sub_0000000143ECC4F0(pLocal2, 0);
    tLocal1.p18 = 0;
    tLocal1.p20 = 0;
    tLocal1.p28 = 0;
    tLocal1.p30 = (void*)0xFFFFFFFFFFFFFFFFULL;
    *(Object_143EC8C30_2*)(&pArg1->n50) = *(Object_143EC8C30_2*)(&tLocal1.p18);
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    pArg1->n72 = 0;
    sub_00000001404EDCB0(&tLocal1);
    pArg1->p78 = tLocal1.p00;
    pArg1->p80 = 0;
    pArg1->n88 = 0;
    if (pArg1->p90)
    {
        tLocal1.p10 = &((Object_143EC8C30_3*)sub_0000000142B782F0())->n348;
        tLocal1.p08 = pArg1->p90;
        sub_0000000142EC00B0((Object_142EC00B0*)tLocal1.p10, tLocal1.p08);
    }
    __stosb((unsigned char*)(&tLocal1.n58), 0, 16);
    __stosb((unsigned char*)(&tLocal1.n38), 0, 8);
    sub_00000001409453E0(&tLocal1.n40);
    sub_0000000143ECAE00((Object_143ECAE00*)(&pArg1->p90), (Object_143ECAE00_1*)(&tLocal1.n38));
    sub_000000014103DC50(&tLocal1.n38);
    sub_0000000143ECC4A0(&pArg1->nC0);
    sub_0000000143ECC450(&pArg1->nD0);
}
