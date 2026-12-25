// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FC4490;
struct Object_140FC4490_1;
struct Object_140FC4490_2;
struct Object_140FC4490_3;
struct Object_140FC4490_3
{
    char _unk0x00[0x28];
};
struct Object_140FC4490_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
};
struct Object_140FC4490_1
{
    void* _unk0x00[4];
};
struct Object_140FC4490
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x28F];
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x7];
    unsigned char n2F8;                     // 0x2F8
    char _unk0x2F9[0x10017];
    unsigned char n10310;                   // 0x10310
    char _unk0x10311[0x10017];
    void* p20328;                           // 0x20328
    int n20330;                             // 0x20330
};

extern char g_0000000145D9F662[];   // 0x0000000145D9F662
extern char g_0000000145D9FD20[];   // 0x0000000145D9FD20
extern char g_0000000145D9FD90[];   // 0x0000000145D9FD90
void sub_0000000140FC62E0(void*, void*);   // 0x0000000140FC62E0
void* sub_0000000140FCAC60(void*, void*);   // 0x0000000140FCAC60
void* sub_0000000140FE2800(void*, void*, void*, void*);   // 0x0000000140FE2800
void* sub_0000000140FE5C80(void*, void*);   // 0x0000000140FE5C80
void* sub_0000000140FE7970(void*);   // 0x0000000140FE7970
void* sub_0000000140FE82E0(void*);   // 0x0000000140FE82E0
void* sub_0000000140FE8750(void*);   // 0x0000000140FE8750
void* sub_0000000140FE8770(void*);   // 0x0000000140FE8770
void sub_0000000140FE9010(void*);   // 0x0000000140FE9010

// 0x0000000140FC4490
void* sub_0000000140FC4490(Object_140FC4490* pArg1, void* pArg2)
{
    sub_0000000140FE8750(pArg1);
    sub_0000000140FE8770(&pArg1->p08);
    pArg1->p00 = g_0000000145D9FD20;
    pArg1->p08 = g_0000000145D9FD90;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    __stosb((unsigned char*)(&pArg1->n30), 0, 8);
    pArg1->p38 = nullptr;
    sub_0000000140FE82E0(&pArg1->n40);
    void* pLocal1 = &pArg1->n60;
    Object_140FC4490_1 tLocal2;
    Object_140FC4490_1* pLocal3 = &tLocal2;
    Object_140FC4490_2 tLocal4;
    tLocal4.p00 = (void*)sub_0000000140FC62E0;
    tLocal4.n08 = 0;
    Object_140FC4490_2 tLocal5;
    tLocal5 = tLocal4;
    Object_140FC4490* pLocal6 = pArg1;
    Object_140FC4490_3 tLocal7;
    sub_0000000140FCAC60(&tLocal7, sub_0000000140FE2800(pLocal3, &tLocal5, &pLocal6, g_0000000145D9F662));
    sub_0000000140FE5C80(pLocal1, &tLocal7);
    sub_0000000140FE9010(&tLocal7);
    pArg1->n2F0 = 0;
    sub_0000000140FE7970(&pArg1->n2F8);
    sub_0000000140FE7970(&pArg1->n10310);
    pArg1->p20328 = pArg2;
    pArg1->n20330 = 0;
    return pArg1;
}
