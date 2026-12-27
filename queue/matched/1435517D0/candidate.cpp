// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143549190;
struct Object_14357FDD0;
struct Object_1435517D0;
struct Object_1435517D0_1;
struct Object_1435517D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3F];
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x7];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    int nB0;                            // 0xB0
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x3];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
    unsigned char nBD;                  // 0xBD
    char _unk0xBE[0x2];
    void* pC0;                          // 0xC0
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    int nE0;                            // 0xE0
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x7];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0xB];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x2F];
    int n128;                           // 0x128
    char _unk0x12C[0x4];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x17];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x17];
    void* p1F8;                         // 0x1F8
    unsigned char n200;                 // 0x200
    char _unk0x201[0xF];
    void* p210;                         // 0x210
    unsigned char n218;                 // 0x218
    char _unk0x219[0x3];
    int n21C;                           // 0x21C
    void* p220;                         // 0x220
};
struct Object_1435517D0_1
{
    void* _unk0x00[2];
};

struct sub_0000000142A3C040
{
    sub_0000000142A3C040();   // 0x0000000142A3C040
    void* _unk0x00[1];
};
extern char g_0000000148214588[];   // 0x0000000148214588
extern char g_0000000148215750[];   // 0x0000000148215750
void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143539090(void*);   // 0x0000000143539090
void* sub_0000000143549190(Object_143549190*, void*, void*, void*, void*);   // 0x0000000143549190
void sub_000000014355BFD0(void*, void*, int, int);   // 0x000000014355BFD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014355C180(void*, void*);   // 0x000000014355C180
void* sub_000000014355C240(void*, void*);   // 0x000000014355C240
void* sub_000000014357FDD0(Object_14357FDD0*);   // 0x000000014357FDD0

extern Object_1435517D0_1 g_0000000148214590;   // 0x0000000148214590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435517D0
void* sub_00000001435517D0(Object_1435517D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190((Object_143549190*)pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_0000000148215750;
    ((sub_0000000142A3C040*)(&pArg1->n40))->sub_0000000142A3C040::sub_0000000142A3C040();
    pArg1->n50 = 0;
    __stosb((unsigned char*)(&pArg1->n58), 0, 64);
    pArg1->p98 = 0;
    pArg1->nA0 = 0;
    __stosb((unsigned char*)(&pArg1->nA4), 0, 8);
    pArg1->nAC = 1;
    pArg1->nB0 = 0;
    pArg1->nB4 = 0;
    pArg1->nB8 = 0;
    pArg1->nBC = 0;
    pArg1->nBD = 0;
    pArg1->pC0 = 0;
    pArg1->nC8 = 0;
    pArg1->pD0 = 0;
    sub_0000000143539090(&pArg1->nD8);
    pArg1->nE0 = 0;
    __stosb((unsigned char*)(&pArg1->nE4), 0, 8);
    __stosb((unsigned char*)(&pArg1->nEC), 0, 8);
    sub_000000014357FDD0((Object_14357FDD0*)(&pArg1->nF8));
    pArg1->n128 = 0;
    sub_000000014355BFD0(&pArg1->n130, GetAllocator(), 8, 1);
    sub_000000014355C180(&pArg1->n1C8, GetAllocator());
    sub_000000014355C240(&pArg1->n1E0, GetAllocator());
    pArg1->p1F8 = (void*)(*(long long*)g_0000000148214588);
    *(Object_1435517D0_1*)(&pArg1->n200) = g_0000000148214590;
    pArg1->p210 = 0;
    pArg1->n218 = 0;
    pArg1->n21C = 0;
    pArg1->p220 = 0;
    return pArg1;
}
