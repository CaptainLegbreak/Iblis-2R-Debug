// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14040DB70;
struct Object_1415E8BE0;
struct Object_1415E8BE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    int n558;                               // 0x558
    char _unk0x55C[0x4];
    unsigned char n560;                     // 0x560
    char _unk0x561[0x9F];
    int n600;                               // 0x600
    unsigned char n604;                     // 0x604
    char _unk0x605[0x1F];
    unsigned char n624;                     // 0x624
    char _unk0x625[0x1F];
    unsigned char n644;                     // 0x644
    char _unk0x645[0x1F];
    unsigned char n664;                     // 0x664
    char _unk0x665[0x23];
    unsigned char n688;                     // 0x688
    char _unk0x689[0x13F];
    int n7C8;                               // 0x7C8
    int n7CC;                               // 0x7CC
    int n7D0;                               // 0x7D0
    int n7D4;                               // 0x7D4
    int n7D8;                               // 0x7D8
    int n7DC;                               // 0x7DC
    int n7E0;                               // 0x7E0
    int n7E4;                               // 0x7E4
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    int n7F0;                               // 0x7F0
    int n7F4;                               // 0x7F4
    unsigned char n7F8;                     // 0x7F8
    char _unk0x7F9[0x27];
    int n820;                               // 0x820
    int n824;                               // 0x824
    char _unk0x828[0x70];
    unsigned char n898;                     // 0x898
    char _unk0x899[0x13F];
    unsigned char n9D8;                     // 0x9D8
    char _unk0x9D9[0x13F];
    unsigned char nB18;                     // 0xB18
    char _unk0xB19[0x7];
    unsigned char nB20;                     // 0xB20
    char _unk0xB21[0x7];
    unsigned char nB28;                     // 0xB28
    char _unk0xB29[0x7];
    unsigned char nB30;                     // 0xB30
    char _unk0xB31[0x11F];
    unsigned char nC50;                     // 0xC50
    char _unk0xC51[0x8FF];
    int n1550;                              // 0x1550
    char _unk0x1554[0x4];
    unsigned char n1558;                    // 0x1558
    char _unk0x1559[0x13F];
    unsigned char n1698;                    // 0x1698
    char _unk0x1699[0x3];
    int n169C;                              // 0x169C
    unsigned char n16A0;                    // 0x16A0
    unsigned char n16A1;                    // 0x16A1
    char _unk0x16A2[0x2];
    int n16A4;                              // 0x16A4
    int n16A8;                              // 0x16A8
    unsigned char n16AC;                    // 0x16AC
    char _unk0x16AD[0x3];
    unsigned char n16B0;                    // 0x16B0
    char _unk0x16B1[0x7];
    unsigned char n16B8;                    // 0x16B8
    char _unk0x16B9[0x7];
    unsigned char n16C0;                    // 0x16C0
    unsigned char n16C1;                    // 0x16C1
    char _unk0x16C2[0x2];
    int n16C4;                              // 0x16C4
    unsigned char n16C8;                    // 0x16C8
    char _unk0x16C9[0x3F];
    unsigned char n1708;                    // 0x1708
    char _unk0x1709[0x3F];
    unsigned char n1748;                    // 0x1748
    char _unk0x1749[0x3F];
    unsigned char n1788;                    // 0x1788
    char _unk0x1789[0x7];
    unsigned char n1790;                    // 0x1790
    char _unk0x1791[0x7];
    void* p1798;                            // 0x1798
    void* p17A0;                            // 0x17A0
};

extern char g_0000000145FA7230[];   // 0x0000000145FA7230
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_0000000140894C60(void*, void*, void*);   // 0x0000000140894C60
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
void* sub_00000001415EE5A0(void*, int, void*);   // 0x00000001415EE5A0

// 0x00000001415E8BE0
void* sub_00000001415E8BE0(Object_1415E8BE0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA7230;
    pArg1->n558 = 0;
    VectorConstructorIterator(&pArg1->n560, 40, 4, (void(*)(void*))(void*)InlineString16);
    pArg1->n600 = 0;
    __stosb((unsigned char*)(&pArg1->n604), 0, 32);
    __stosb((unsigned char*)(&pArg1->n624), 0, 32);
    __stosb((unsigned char*)(&pArg1->n644), 0, 32);
    __stosb((unsigned char*)(&pArg1->n664), 0, 32);
    VectorConstructorIterator(&pArg1->n688, 40, 8, (void(*)(void*))(void*)InlineString16);
    pArg1->n7C8 = 255;
    pArg1->n7CC = 255;
    pArg1->n7D0 = 255;
    pArg1->n7D4 = 255;
    pArg1->n7D8 = 199;
    pArg1->n7DC = 179;
    pArg1->n7E0 = 119;
    pArg1->n7E4 = 255;
    pArg1->n7E8 = 105;
    pArg1->n7EC = 105;
    pArg1->n7F0 = 105;
    pArg1->n7F4 = 255;
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n7F8));
    VectorConstructorIterator(&pArg1->n898, 40, 8, (void(*)(void*))(void*)InlineString16);
    VectorConstructorIterator(&pArg1->n9D8, 40, 8, (void(*)(void*))(void*)InlineString16);
    __stosb((unsigned char*)(&pArg1->nB18), 0, 8);
    __stosb((unsigned char*)(&pArg1->nB20), 0, 8);
    __stosb((unsigned char*)(&pArg1->nB28), 0, 8);
    sub_0000000140385CB0(&pArg1->nB30);
    VectorConstructorIterator(&pArg1->nC50, 288, 8, (void(*)(void*))sub_0000000140385CB0);
    pArg1->n1550 = 6;
    void* pLocal1 = &pArg1->n1558;
    sub_0000000140894C60(pLocal1, (void*)"Indicator", pArg1);
    pArg1->n1698 = 1;
    pArg1->n169C = 0;
    pArg1->n16A0 = 1;
    pArg1->n16A1 = 1;
    pArg1->n16A4 = 7;
    pArg1->n16A8 = 8;
    pArg1->n16AC = 0;
    __stosb((unsigned char*)(&pArg1->n16B0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n16B8), 0, 8);
    pArg1->n16C0 = 0;
    pArg1->n16C1 = 0;
    pArg1->n16C4 = 0;
    __stosb((unsigned char*)(&pArg1->n16C8), 0, 64);
    __stosb((unsigned char*)(&pArg1->n1708), 0, 64);
    __stosb((unsigned char*)(&pArg1->n1748), 0, 64);
    __stosb((unsigned char*)(&pArg1->n1788), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1790), 0, 8);
    pArg1->p1798 = nullptr;
    pArg1->p17A0 = nullptr;
    int nLocal2 = -1;
    sub_00000001415EE5A0(&pArg1->n644, 8, &nLocal2);
    int nLocal3 = -1;
    sub_00000001415EE5A0(&pArg1->n664, 8, &nLocal3);
    pArg1->n820 = 1;
    pArg1->n824 = 1;
    return pArg1;
}
