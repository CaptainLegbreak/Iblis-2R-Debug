// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346F8B0;
struct Object_14346F8B0_1;
struct Object_14346F8B0_2;
struct Object_14346F8B0_2
{
    char _unk0x00[0x8];
    Object_14346F8B0* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_14346F8B0* p18;                  // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    int n48;                                // 0x48
    char _unk0x4C[0x14];
    char c60;                               // 0x60
    char _unk0x61[0x4B];
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0xA];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
};
struct Object_14346F8B0_1
{
    char _unk0x00[0xA0];
};
struct Object_14346F8B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

int sub_00000001434541D0(void*, void*, int, void*);   // 0x00000001434541D0
char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_000000014346D640(void*, char);   // 0x000000014346D640
bool sub_000000014346D6A0(void*);   // 0x000000014346D6A0
void* sub_000000014346D9E0(void*, void*, int, void*);   // 0x000000014346D9E0
void* sub_000000014346DF60(void*, void*, void*);   // 0x000000014346DF60
void sub_000000014346E220(void*);   // 0x000000014346E220
void sub_000000014346E430(void*, char);   // 0x000000014346E430
int sub_000000014349FA00(void*, int);   // 0x000000014349FA00
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014346F8B0
void* sub_000000014346F8B0(Object_14346F8B0_2* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    if (sub_0000000143468F30(*pArg5))
        return nullptr;
    Object_14346F8B0* pLocal1;
    if (nArg4 != 2)
    {
        Object_14346F8B0_1 tLocal2;
        sub_00000001434541D0(pArg3, &tLocal2, 157, pArg5);
        if (sub_0000000143468F30(*pArg5) || *pArg5 == -124)
        {
            *pArg5 = 1;
            return nullptr;
        }
        pLocal1 = (Object_14346F8B0*)sub_000000014346D9E0(pArg2, &tLocal2, nArg4, pArg5);
    }
    else
        pLocal1 = (Object_14346F8B0*)sub_000000014346DF60(pArg2, pArg3, pArg5);
    if (sub_0000000143468F30(*pArg5))
        return nullptr;
    if (!pLocal1)
    {
        *pArg5 = 2;
        return nullptr;
    }
    bool bLocal3;
    if (!pArg1)
    {
        pArg1 = (Object_14346F8B0_2*)sub_000000014533DA20((void*)200);
        if (!pArg1)
        {
            sub_000000014346E220(pLocal1);
            *pArg5 = 7;
            return nullptr;
        }
        bLocal3 = false;
    }
    else
    {
        bLocal3 = sub_000000014346D6A0(pArg1);
        sub_000000014346E430(pArg1, 0);
    }
    memset(pArg1, 0, 200);
    sub_000000014346D640(pArg1, bLocal3);
    pArg1->p08 = pLocal1;
    pArg1->p18 = pLocal1;
    sub_000000014533D970(&pLocal1->n28, (void*)1);
    memcpy(&pArg1->n28, (const void*)(&pLocal1->n28), 64);
    pArg1->nB0 = nArg4 != 2 && !pArg1->c60 ? true : false;
    pArg1->nB1 = 1;
    pArg1->nAC = pArg1->n48;
    pArg1->nC0 = sub_000000014349FA00(&pArg1->n28, pArg1->nAC);
    pArg1->nBC = -1;
    return pArg1;
}
