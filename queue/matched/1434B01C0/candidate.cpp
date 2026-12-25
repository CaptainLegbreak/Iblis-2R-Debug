// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434B01C0;
struct Object_1434B01C0_1;
struct Object_1434B01C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x21FFF];
    void* p22000;                           // 0x22000
    char _unk0x22008[0xC];
    int n22014;                             // 0x22014
    char _unk0x22018[0x1];
    unsigned char n22019;                   // 0x22019
};
struct Object_1434B01C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x21FFF];
    int* p22000;                            // 0x22000
    int n22008;                             // 0x22008
    char _unk0x2200C[0x4];
    int n22010;                             // 0x22010
    int n22014;                             // 0x22014
    char _unk0x22018[0x2];
    unsigned char n2201A;                   // 0x2201A
    char c2201B;                            // 0x2201B
};

void* sub_00000001434AFFD0(void*, void*, int, int, int, char);   // 0x00000001434AFFD0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434B01C0
void* sub_00000001434B01C0(void* pArg1, Object_1434B01C0* pArg2, void* pArg3, int nArg4)
{
    if (!pArg2 || !pArg2->p22000 || pArg2->c2201B)
        return nullptr;
    unsigned char nLocal1;
    if (pArg3 && nArg4 >= pArg2->n22010)
        nLocal1 = 0;
    else
    {
        nArg4 = pArg2->n22010;
        pArg3 = sub_000000014533DA20((void*)(long long)(pArg2->n22010 << 2));
        if (!pArg3)
            return nullptr;
        nLocal1 = 1;
    }
    Object_1434B01C0_1* pLocal2 = (Object_1434B01C0_1*)sub_00000001434AFFD0(pArg1, pArg3, nArg4, pArg2->p22000[0], pArg2->n22008, pArg2->n2201A);
    if (!pLocal2)
        sub_000000014533DB30(pArg3);
    else
    {
        sub_000000014533D970(&pArg2->n00, (void*)1);
        memcpy(&pLocal2->n00, (const void*)(&pArg2->n00), 0x22000);
        sub_000000014533D970(pArg2->p22000, (void*)1);
        memcpy(pLocal2->p22000, (const void*)pArg2->p22000, (long long)pArg2->n22014 << 2);
        pLocal2->n22014 = pArg2->n22014;
        pLocal2->n22019 = nLocal1;
    }
    return pLocal2;
}
