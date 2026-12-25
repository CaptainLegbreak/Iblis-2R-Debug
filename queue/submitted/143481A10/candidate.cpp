// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143481A10;
struct Object_143481A10_1;
struct Object_143481A10_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x87C];
    int an880[1];                           // 0x880
    char _unk0x884[0x22A7C];
    int* p23300;                            // 0x23300
    int n23308;                             // 0x23308
    int n2330C;                             // 0x2330C
    int n23310;                             // 0x23310
    int n23314;                             // 0x23314
    int n23318;                             // 0x23318
    int n2331C;                             // 0x2331C
    int n23320;                             // 0x23320
    int n23324;                             // 0x23324
    int n23328;                             // 0x23328
    unsigned char n2332C;                   // 0x2332C
    char _unk0x2332D[0x3];
    int an23330[1];                         // 0x23330
};
struct Object_143481A10
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    Object_143481A10_1* p48;                // 0x48
};

char sub_00000001434819E0(int);   // 0x00000001434819E0
void sub_00000001434822A0(void*, unsigned int, int, void*);   // 0x00000001434822A0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143481A10
void* sub_0000000143481A10(int nArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434819E0(*pArg3))
        return nullptr;
    Object_143481A10* pLocal1 = (Object_143481A10*)sub_000000014533DA20((void*)80);
    Object_143481A10_1* pLocal2 = (Object_143481A10_1*)sub_000000014533DA20((void*)0x453C0);
    int* pLocal3 = (int*)sub_000000014533DA20((void*)0x10000);
    if (!pLocal1 || !pLocal2 || !pLocal3)
    {
        sub_000000014533DB30(pLocal1);
        sub_000000014533DB30(pLocal2);
        sub_000000014533DB30(pLocal3);
        *pArg3 = 7;
        return nullptr;
    }
    memset(pLocal1, 0, 80);
    pLocal1->n24 = nArg1;
    pLocal1->n28 = nArg2;
    pLocal1->n2C = 0x110000;
    pLocal1->p48 = pLocal2;
    pLocal2->p23300 = pLocal3;
    pLocal2->n23314 = 0x4000;
    pLocal2->n23308 = nArg1;
    pLocal2->n2330C = nArg2;
    pLocal2->n23328 = 0x110000;
    pLocal2->n2331C = 0;
    pLocal2->n2332C = 0;
    int nLocal4 = 0;
    for (; nLocal4 < 128; ++nLocal4)
    {
        pLocal2->p23300[nLocal4] = nArg1;
    }
    for (; nLocal4 < 192; ++nLocal4)
    {
        pLocal2->p23300[nLocal4] = nArg2;
    }
    nLocal4 = 192;
    for (; nLocal4 < 256; ++nLocal4)
    {
        pLocal2->p23300[nLocal4] = nArg1;
    }
    pLocal2->n23324 = 192;
    pLocal2->n23318 = 256;
    nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < 128; ++nLocal4, nLocal5 += 32)
    {
        pLocal2->an880[nLocal4] = nLocal5;
        pLocal2->an23330[nLocal4] = 1;
    }
    for (; nLocal5 < 192; ++nLocal4, nLocal5 += 32)
    {
        pLocal2->an23330[nLocal4] = 0;
    }
    pLocal2->an23330[nLocal4] = 0x881D;
    ++nLocal4;
    nLocal5 += 32;
    for (; nLocal5 < 256; ++nLocal4, nLocal5 += 32)
    {
        pLocal2->an23330[nLocal4] = 0;
    }
    nLocal4 = 4;
    for (; nLocal4 < 0x820; ++nLocal4)
    {
        pLocal2->an880[nLocal4] = 192;
    }
    nLocal4 = 0;
    for (; nLocal4 < 576; ++nLocal4)
    {
        pLocal2->an880[nLocal4 + 0x820] = -1;
    }
    nLocal4 = 0;
    for (; nLocal4 < 64; ++nLocal4)
    {
        pLocal2->an880[nLocal4 + 0xA60] = 192;
    }
    pLocal2->n23320 = 0xA60;
    pLocal2->n23310 = 0xAA0;
    nLocal4 = 0;
    nLocal5 = 0;
    for (; nLocal4 < 32; ++nLocal4, nLocal5 += 64)
    {
        pLocal2->an00[nLocal4] = nLocal5;
    }
    for (; nLocal4 < 544; ++nLocal4)
    {
        pLocal2->an00[nLocal4] = 0xA60;
    }
    nLocal4 = 128;
    for (; nLocal4 < 0x800; nLocal4 += 32)
    {
        sub_00000001434822A0(pLocal1, nLocal4, nArg1, pArg3);
    }
    return pLocal1;
}
