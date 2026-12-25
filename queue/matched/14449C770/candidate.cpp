// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B4780;
struct Object_14449C770;
struct Object_14449C770_1;
struct Object_14449C770_2;
struct Object_14449C770_3;
struct Object_14449C770_4;
struct Object_14449C770_5;
struct Object_14449C770_5
{
    char _unk0x00[0x90];
};
struct Object_14449C770_4
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14449C770_1
{
    char _unk0x00[0x12000];
    unsigned char n12000;                   // 0x12000
    char _unk0x12001[0x879F];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x24C3];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0xE8];
    Object_14449C770_5* p1CD50;             // 0x1CD50
    char _unk0x1CD58[0x6D5C];
    int n23AB4;                             // 0x23AB4
    int n23AB8;                             // 0x23AB8
    int n23ABC;                             // 0x23ABC
    char _unk0x23AC0[0x34];
    int n23AF4;                             // 0x23AF4
    char _unk0x23AF8[0x1E60];
    void* p25958;                           // 0x25958
    void* p25960;                           // 0x25960
};
struct Object_14449C770
{
    char _unk0x00[0xFE0];
    Object_14449C770_5 tFE0;                // 0xFE0
    char _unk0x1070[0x10];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x129F];
    void* p2320;                            // 0x2320
    void* p2328;                            // 0x2328
    char _unk0x2330[0x8];
    unsigned char n2338;                    // 0x2338
    char _unk0x2339[0x37];
    void* p2370;                            // 0x2370
    char _unk0x2378[0x8];
    int n2380;                              // 0x2380
    char _unk0x2384[0x64];
    void* p23E8;                            // 0x23E8
    char _unk0x23F0[0x8];
    void* p23F8;                            // 0x23F8
    char _unk0x2400[0x2C];
    unsigned char n242C;                    // 0x242C
    char _unk0x242D[0x51F7];
    unsigned char n7624;                    // 0x7624
    char _unk0x7625[0x13];
    unsigned char n7638;                    // 0x7638
    char _unk0x7639[0xF];
    void* p7648;                            // 0x7648
    void* p7650;                            // 0x7650
    unsigned char n7658;                    // 0x7658
};
struct Object_1443B4780
{
    char _unk0x00[0x90];
};
struct Object_14449C770_3
{
    char _unk0x00[0xDD8];
    int nDD8;                               // 0xDD8
    char _unk0xDDC[0x4];
    Object_1443B4780 tDE0;                  // 0xDE0
    Object_1443B4780 tE70;                  // 0xE70
    Object_14449C770_4* pF00;               // 0xF00
    int nF08;                               // 0xF08
    int nF0C;                               // 0xF0C
    char _unk0xF10[0x48];
    void* pF58;                             // 0xF58
};
struct Object_14449C770_2
{
    char _unk0x00[0x780];
    Object_1443B4780 at780[1];              // 0x780
    char _unk0x810[0x1C0];
    int n9D0;                               // 0x9D0
    int n9D4;                               // 0x9D4
    char _unk0x9D8[0x1CC];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x10];
    int nBB8;                               // 0xBB8
    int nBBC;                               // 0xBBC
    char _unk0xBC0[0xC];
    int nBCC;                               // 0xBCC
    char _unk0xBD0[0x20];
    Object_14449C770_4* pBF0;               // 0xBF0
    char _unk0xBF8[0xD60];
    void* p1958;                            // 0x1958
    unsigned char n1960;                    // 0x1960
    char _unk0x1961[0x894];
    unsigned char n21F5;                    // 0x21F5
};

void* sub_00000001443A8120(void*);   // 0x00000001443A8120
void sub_00000001443B4780(Object_1443B4780*);   // 0x00000001443B4780
void sub_0000000144486680(int*, int, int, int);   // 0x0000000144486680
void sub_00000001444998D0(void*);   // 0x00000001444998D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014449C770
void* sub_000000014449C770(Object_14449C770_1* pArg1)
{
    Object_14449C770* pLocal1 = (Object_14449C770*)(&pArg1->n12000);
    Object_14449C770_2* pLocal2 = (Object_14449C770_2*)(&pArg1->n1A7A0);
    Object_14449C770_3* pLocal3 = (Object_14449C770_3*)(&pLocal1->n1080);
    pLocal1->p23E8 = pArg1->p25960;
    pLocal1->p2370 = pArg1->p25958;
    pLocal1->n2380 = 0;
    pLocal1->p2320 = pLocal1->p2328;
    pLocal3->pF00 = pLocal2->pBF0;
    pLocal3->nF08 = pLocal2->nBBC;
    pLocal3->nF0C = pLocal2->nBA4;
    if (pLocal2->nBA4 == 0)
        sub_00000001443A8120(pLocal2);
    pLocal1->tFE0 = *pArg1->p1CD50;
    pLocal3->tDE0 = pLocal2->at780[pLocal2->n9D4];
    pLocal3->tE70 = pLocal2->at780[pLocal2->n9D0];
    sub_00000001443B4780(&pLocal2->at780[pLocal2->n9D0]);
    sub_00000001444998D0(pLocal1);
    pLocal3->pF00->n00 = 0;
    pLocal3->pF00->n01 = 0;
    pLocal3->pF58 = &pLocal2->n1960;
    pLocal1->p23F8 = &pLocal2->n21F5;
    memset(pLocal2->p1958, 0, (long long)pLocal2->nBB8 * 9);
    if (pArg1->n23AF4 == 1)
        sub_0000000144486680((int*)(&pLocal1->n2338), pArg1->n23AB4, 255, 128);
    else if (pArg1->n1CC64 > 1 && pArg1->n23AF4 == 2)
        sub_0000000144486680((int*)(&pLocal1->n2338), pArg1->n23AB4, 1, 255);
    else if (pArg1->n1CC64 > 1 && pArg1->n23AF4 == 4)
        sub_0000000144486680((int*)(&pLocal1->n2338), pArg1->n23AB4, 1, 1);
    else
        sub_0000000144486680((int*)(&pLocal1->n2338), pArg1->n23AB4, pArg1->n23AB8, pArg1->n23ABC);
    pLocal3->nDD8 = -1;
    if (pLocal2->nBCC != 0)
        pLocal3->nDD8 = -8;
    memset(&pLocal1->n242C, 0, 0x1200);
    memset(&pLocal1->n7624, 0, 20);
    memset(&pLocal1->n7638, 0, 16);
    pLocal1->p7648 = nullptr;
    pLocal1->p7650 = nullptr;
    return memset(&pLocal1->n7658, 0, 16);
}
