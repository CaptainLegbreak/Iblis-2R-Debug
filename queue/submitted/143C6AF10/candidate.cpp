// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140385960;
struct Object_143C6AF10;
struct Object_143C6AF10_1;
struct Object_143C6AF10_2;
struct Object_143C6AF10_3;
struct Object_143C6AF10_4;
struct Object_143C6AF10_5;
struct Object_143C6AF10_6;
struct Object_143C6AF10_7;
struct Object_143C79660;
struct Object_143C79820;
struct Object_143C799E0;
struct Object_143C79BA0;
struct Object_143C7A830;
struct Object_143C6AF10_7
{
    void* _unk0x00[1];
};
struct Object_143C6AF10_6
{
    void* _unk0x00[1];
};
struct Object_143C6AF10_5
{
    void* _unk0x00[1];
};
struct Object_143C6AF10_4
{
    void* _unk0x00[1];
};
struct Object_143C6AF10_3
{
    void* _unk0x00[1];
};
struct Object_143C6AF10_2
{
    void* _unk0x00[1];
};
struct Object_143C6AF10_1
{
    void* _unk0x00[1];
};
struct Object_143C6AF10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x9F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x9F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x9F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x9F];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x9F];
    unsigned char n3D0;                     // 0x3D0
    char _unk0x3D1[0x9F];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x9F];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x5B97];
    unsigned char n60A8;                    // 0x60A8
    char _unk0x60A9[0xFFF];
    int n70A8;                              // 0x70A8
    char _unk0x70AC[0x4];
    unsigned char n70B0;                    // 0x70B0
    char _unk0x70B1[0x7];
    unsigned char n70B8;                    // 0x70B8
    char _unk0x70B9[0x7];
    int n70C0;                              // 0x70C0
    char _unk0x70C4[0x4];
    void* p70C8;                            // 0x70C8
    unsigned char n70D0;                    // 0x70D0
    char _unk0x70D1[0x2137];
    unsigned char n9208;                    // 0x9208
    char _unk0x9209[0x13CF];
    unsigned char nA5D8;                    // 0xA5D8
};

void* sub_0000000140345380(void*);   // 0x0000000140345380
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_0000000140FB0280(void*);   // 0x0000000140FB0280
void sub_0000000143C6ED70(void*, int, unsigned char);   // 0x0000000143C6ED70
void* sub_0000000143C79070(void*);   // 0x0000000143C79070
void* sub_0000000143C790A0(void*);   // 0x0000000143C790A0
void* sub_0000000143C79660(Object_143C79660*, void*);   // 0x0000000143C79660
void* sub_0000000143C79820(Object_143C79820*, void*);   // 0x0000000143C79820
void* sub_0000000143C799E0(Object_143C799E0*, void*);   // 0x0000000143C799E0
void* sub_0000000143C79BA0(Object_143C79BA0*, void*);   // 0x0000000143C79BA0
void* sub_0000000143C79D60(void*, void*);   // 0x0000000143C79D60
void* sub_0000000143C7A6A0(void*);   // 0x0000000143C7A6A0
void* sub_0000000143C7A6D0(void*);   // 0x0000000143C7A6D0
void* sub_0000000143C7A700(void*);   // 0x0000000143C7A700
void* sub_0000000143C7A830(Object_143C7A830*, void*);   // 0x0000000143C7A830
void* sub_0000000143D7CB00(void*, void*);   // 0x0000000143D7CB00
void* sub_0000000143D85B10(void*, void*);   // 0x0000000143D85B10

// 0x0000000143C6AF10
void* sub_0000000143C6AF10(Object_143C6AF10* pArg1, void* pArg2)
{
    sub_0000000140FB0280(&pArg1->n00);
    sub_0000000143C7A6D0(&pArg1->n18);
    sub_0000000143C7A6D0(&pArg1->n30);
    sub_0000000140385960((Object_140385960*)(&pArg1->n48));
    sub_0000000143C7A700(&pArg1->n78);
    sub_0000000143C7A6A0(&pArg1->n90);
    Object_143C6AF10_1 tLocal1 = {};
    Object_143C79BA0* pLocal2 = (Object_143C79BA0*)(&pArg1->nB0);
    sub_0000000143C79BA0(pLocal2, sub_0000000140345380(&tLocal1));
    sub_0000000140345860(&tLocal1);
    Object_143C6AF10_2 tLocal3 = {};
    Object_143C79820* pLocal4 = (Object_143C79820*)(&pArg1->n150);
    sub_0000000143C79820(pLocal4, sub_0000000140345380(&tLocal3));
    sub_0000000140345860(&tLocal3);
    Object_143C6AF10_3 tLocal5 = {};
    Object_143C79660* pLocal6 = (Object_143C79660*)(&pArg1->n1F0);
    sub_0000000143C79660(pLocal6, sub_0000000140345380(&tLocal5));
    sub_0000000140345860(&tLocal5);
    Object_143C6AF10_4 tLocal7 = {};
    void* pLocal8 = &pArg1->n290;
    sub_0000000143C79D60(pLocal8, sub_0000000140345380(&tLocal7));
    sub_0000000140345860(&tLocal7);
    Object_143C6AF10_5 tLocal9 = {};
    void* pLocal10 = &pArg1->n330;
    sub_0000000143C79D60(pLocal10, sub_0000000140345380(&tLocal9));
    sub_0000000140345860(&tLocal9);
    Object_143C6AF10_6 tLocal11 = {};
    Object_143C79BA0* pLocal12 = (Object_143C79BA0*)(&pArg1->n3D0);
    sub_0000000143C79BA0(pLocal12, sub_0000000140345380(&tLocal11));
    sub_0000000140345860(&tLocal11);
    Object_143C6AF10_7 tLocal13 = {};
    Object_143C799E0* pLocal14 = (Object_143C799E0*)(&pArg1->n470);
    sub_0000000143C799E0(pLocal14, sub_0000000140345380(&tLocal13));
    sub_0000000140345860(&tLocal13);
    sub_0000000143C79070(&pArg1->n510);
    sub_0000000143C790A0(&pArg1->n60A8);
    pArg1->n70A8 = 0;
    __stosb((unsigned char*)(&pArg1->n70B0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n70B8), 0, 8);
    pArg1->n70C0 = 0;
    pArg1->p70C8 = pArg2;
    Object_143C7A830* pLocal15 = (Object_143C7A830*)(&pArg1->n70D0);
    sub_0000000143C7A830(pLocal15, pArg2);
    void* pLocal16 = &pArg1->n9208;
    sub_0000000143D7CB00(pLocal16, pArg2);
    void* pLocal17 = &pArg1->nA5D8;
    sub_0000000143D85B10(pLocal17, pArg2);
    sub_0000000143C6ED70(pArg1, 1, 1);
    return pArg1;
}
