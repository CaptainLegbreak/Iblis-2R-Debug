// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141A0DDA0;
struct Object_142A17370;
struct Object_142A1BB60;
struct Object_142A1BB60_1;
struct Object_142A28240;
struct Object_142A29180;
struct Object_142A1BB60_1
{
    void* p00;                              // 0x00
};
struct Object_142A1BB60
{
    void* p00;                              // 0x00
};
struct Object_142A17370
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_142A28240
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x14];
    Object_141A0DDA0* p28;                  // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x18];
    short n50;                              // 0x50
    char _unk0x52[0x6];
    void* p58;                              // 0x58
    char _unk0x60[0x18];
    short n78;                              // 0x78
    char _unk0x7A[0x6];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x67];
    int nE8;                                // 0xE8
    char _unk0xEC[0xC];
    void* pF8;                              // 0xF8
    char _unk0x100[0x130];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x3];
    int n234;                               // 0x234
    int n238;                               // 0x238
    char _unk0x23C[0x4];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x2F];
    int n270;                               // 0x270
    unsigned char n274;                     // 0x274
    char _unk0x275[0x3];
    void* p278;                             // 0x278
    char _unk0x280[0x8];
    void* p288;                             // 0x288
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    unsigned char n299;                     // 0x299
    unsigned char n29A;                     // 0x29A
    unsigned char n29B;                     // 0x29B
    unsigned char n29C;                     // 0x29C
    char _unk0x29D[0x3];
    int n2A0;                               // 0x2A0
    char _unk0x2A4[0x4];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x18];
    unsigned char n2C8;                     // 0x2C8
};
struct Object_141A0DDA0
{
    char _unk0x00[0x8];
    Object_142A28240* p08;                  // 0x08
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_00000001406E69A0(void*);   // 0x00000001406E69A0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000141A0DDA0(Object_141A0DDA0*);   // 0x0000000141A0DDA0
void sub_0000000142A1BE20(void*, int);   // 0x0000000142A1BE20
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void* sub_0000000142A21F50(void*, void*);   // 0x0000000142A21F50
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
int bcGetRefCount(void*);   // 0x0000000142A28270
void sub_0000000142A29180(Object_142A29180*, void*, int);   // 0x0000000142A29180
void sub_0000000142A291C0(void*, int, int);   // 0x0000000142A291C0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A1BB60
void sub_0000000142A1BB60(Object_142A28240* pArg1, int nArg2, void* pArg3, Object_141A0DDA0* pArg4, void* pArg5)
{
    sub_0000000142A1BE20(pArg1, 0);
    sub_00000001406E69A0(&g_000000014AFBF2D0->n68);
    sub_0000000142A28240(pArg1);
    int references = bcGetRefCount(pArg1);
    if (0)
        sub_0000000140DFE360(&references);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT(references == 1);
    pArg1->nE8 = 0;
    pArg1->pF8 = nullptr;
    pArg1->n10 = nArg2;
    pArg1->n234 = 0x186A0;
    pArg1->n238 = 0x7FFFFFFF;
    sub_0000000142A21ED0(&pArg1->n230, 0);
    sub_0000000142A21F50(&pArg1->n240, nullptr);
    pArg1->n29B = 0;
    pArg1->p58 = pArg5;
    pArg1->p30 = pArg3;
    pArg1->p28 = pArg4;
    if (pArg1->p28)
    {
        sub_0000000141A0DDA0(pArg1->p28);
        pArg1->p28->p08 = pArg1;
    }
    sub_00000001403361E0(&pArg1->n2C8, (void*)56);
    pArg1->n50 = 0;
    pArg1->n78 = 0;
    sub_00000001403361E0(&pArg1->n80, (void*)64);
    pArg1->n270 = 0;
    void* pLocal1 = &pArg1->n274;
    sub_0000000142A291C0(pLocal1, 0, 5);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    pArg1->p278 = pLocal2;
    pArg1->p288 = nullptr;
    pArg1->n298 = 0;
    pArg1->n299 = 0;
    pArg1->n29A = 0;
    pArg1->n29C = 0;
    pArg1->n2A0 = 0;
    Object_142A1BB60 tLocal3 = {};
    pArg1->p2A8 = tLocal3.p00;
    Object_142A1BB60_1 tLocal4 = {};
    Object_142A29180* pLocal5 = (Object_142A29180*)(&pArg1->n290);
    sub_0000000142A29180(pLocal5, tLocal4.p00, 5);
    sub_0000000142A1BE20(pArg1, 1);
}
