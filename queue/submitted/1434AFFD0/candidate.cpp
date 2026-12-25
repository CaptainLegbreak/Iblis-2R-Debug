// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434AFFD0;
struct Object_1434AFFD0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x21FFC];
    int* p22000;                            // 0x22000
    int n22008;                             // 0x22008
    int n2200C;                             // 0x2200C
    int n22010;                             // 0x22010
    int n22014;                             // 0x22014
    unsigned char n22018;                   // 0x22018
    unsigned char n22019;                   // 0x22019
    char c2201A;                            // 0x2201A
    unsigned char n2201B;                   // 0x2201B
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434AFFD0
void* sub_00000001434AFFD0(Object_1434AFFD0* pArg1, int* pArg2, int nArg3, int nArg4, int nArg5, char cArg6)
{
    if (nArg3 < 32 || cArg6 && nArg3 < 0x400)
        return nullptr;
    Object_1434AFFD0* pLocal1;
    if (pArg1)
        pLocal1 = pArg1;
    else
    {
        pLocal1 = (Object_1434AFFD0*)sub_000000014533DA20((void*)0x440A0);
        if (!pLocal1)
            return nullptr;
    }
    memset(pLocal1, 0, 0x440A0);
    pLocal1->n22018 = !pArg1 ? true : false;
    if (pArg2)
    {
        pLocal1->p22000 = pArg2;
        pLocal1->n22019 = 0;
    }
    else
    {
        pLocal1->p22000 = (int*)sub_000000014533DA20((void*)(long long)(nArg3 << 2));
        if (!pLocal1->p22000)
        {
            sub_000000014533DB30(pLocal1);
            return nullptr;
        }
        pLocal1->n22019 = 1;
    }
    int nLocal2 = 32;
    if (cArg6)
    {
        int nLocal3 = 0;
        do
        {
            pLocal1->an00[nLocal3] = nLocal2;
            ++nLocal3;
            nLocal2 += 32;
        } while (nLocal3 < 8);
    }
    pLocal1->n22014 = nLocal2;
    while (nLocal2 > 0)
    {
        --nLocal2;
        pLocal1->p22000[nLocal2] = nArg4;
    }
    pLocal1->n22008 = nArg5;
    pLocal1->n2200C = 0x8800;
    pLocal1->n22010 = nArg3;
    pLocal1->c2201A = cArg6;
    pLocal1->n2201B = 0;
    return pLocal1;
}
