// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143422080;
struct Object_143422080_1;
struct Object_143422080_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143422080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x5];
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x5];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_00000001453459B0(void*);   // 0x00000001453459B0

// 0x0000000143422080
void* sub_0000000143422080(Object_143422080* pArg1, Object_143422080* pArg2)
{
    if (pArg1 == pArg2)
        return pArg1;
    if (pArg1->pD0 != pArg1->p28)
        sub_000000014533DB30(pArg1->pD0);
    pArg1->pD0 = nullptr;
    if ((void*)pArg1->p28 != (void*)(&pArg1->n30))
    {
        sub_000000014533DB30(pArg1->p28);
        pArg1->p28 = &pArg1->n30;
    }
    if ((void*)pArg2->p28 != (void*)(&pArg2->n30))
    {
        pArg1->p28 = sub_000000014533DA20(&((Object_143422080_1*)strlen((const char*)pArg2->p28))->n01);
        if (!pArg1->p28)
            return pArg1;
    }
    strcpy((char*)pArg1->p28, (const char*)pArg2->p28);
    if (pArg2->pD0 == pArg2->p28)
        pArg1->pD0 = pArg1->p28;
    else if (pArg2->pD0)
        pArg1->pD0 = sub_00000001453459B0(pArg2->pD0);
    strcpy((char*)(&pArg1->n08), (const char*)(&pArg2->n08));
    strcpy((char*)(&pArg1->n14), (const char*)(&pArg2->n14));
    strcpy((char*)(&pArg1->n1A), (const char*)(&pArg2->n1A));
    pArg1->n20 = pArg2->n20;
    pArg1->nD8 = pArg2->nD8;
    return pArg1;
}
