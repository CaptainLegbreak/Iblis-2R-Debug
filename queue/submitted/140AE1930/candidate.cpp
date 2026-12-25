// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AE1930;
struct Object_140AE1930_1;
struct Object_140AE1930_2;
struct Object_140AE1930_2
{
    Object_140AE1930_1** p00;               // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};
struct Object_140AE1930_1
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                     // 0x4E0
};
#pragma pack(push, 1)
struct Object_140AE1930
{
    char _unk0x00[0x96];
    unsigned char n96;                      // 0x96
    char _unk0x97[0xC];
    int anA3[1];                            // 0xA3
    char _unk0xA7[0x14];
    int nBB;                                // 0xBB
    int nBF;                                // 0xBF
    char _unk0xC3[0x4];
    int nC7;                                // 0xC7
    char _unk0xCB[0x8];
    unsigned char nD3;                      // 0xD3
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)

int sub_0000000140AE0D20(void*);   // 0x0000000140AE0D20
void* sub_0000000140AE2F20(void*);   // 0x0000000140AE2F20
int sub_0000000140AE2F50(void*, void*);   // 0x0000000140AE2F50

// 0x0000000140AE1930
void sub_0000000140AE1930(Object_140AE1930_2* pArg1, Object_140AE1930* pArg2)
{
    pArg2->nBF = sub_0000000140AE0D20(&pArg2->nD4);
    int nLocal1 = sub_0000000140AE2F50(sub_0000000140AE2F20(&(*pArg1->p00)->n4E0), pArg2);
    if (pArg2->nBB == 0)
        pArg2->nBB = -1;
    if (*pArg1->p08 != 0 && nLocal1 >= *pArg1->p08 && nLocal1 < *pArg1->p08 + *pArg1->p10)
        pArg2->nC7 = *pArg1->p08;
    else
        pArg2->nC7 = nLocal1;
    if (pArg2->n96)
    {
        *pArg1->p08 = nLocal1;
        *pArg1->p10 = pArg2->n96;
    }
    else
        pArg2->n96 = 1;
    unsigned char nLocal2 = 0;
    while (nLocal2 < 3 && pArg2->anA3[(unsigned long long)(unsigned int)nLocal2] != -1)
    {
        ++nLocal2;
    }
    pArg2->nD3 = nLocal2;
}
