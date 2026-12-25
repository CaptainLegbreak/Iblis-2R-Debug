// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_1435EB4E0;
struct Object_1435EB4E0_1;
struct Object_1435EB4E0_2;
struct Object_1435EB4E0_3;
struct Object_1435EB4E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1435EB4E0_1
{
    char _unk0x00[0xFE];
    unsigned char nFE;                  // 0xFE
    unsigned char nFF;                  // 0xFF
};
struct Object_1435EB4E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFD];
    unsigned char nFE;                  // 0xFE
    unsigned char nFF;                  // 0xFF
};
struct Object_1435EB4E0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
int sub_00000001435EC1D0(void*, void*, void*);   // 0x00000001435EC1D0

// 0x00000001435EB4E0
int sub_00000001435EB4E0(Object_1435EB4E0_1* pArg1, Object_1435EB4E0_2* pArg2)
{
    unsigned int nLocal1 = ((Object_1435EB4E0*)sub_00000001405030E0((Object_1405030E0*)(&pArg1->nFE), (Object_1405030E0_1*)(&pArg2->nFE)))->n00;
    int nLocal3 = sub_00000001435EC1D0(&((Object_1435EB4E0_3*)pArg1)->n00, &pArg2->n00, (void*)(unsigned long long)nLocal1);
    if (nLocal3 < 0)
    {
        return -1;
    }
    if (nLocal3 > 0)
    {
        return 1;
    }
    if (pArg1->nFE < pArg2->nFE)
    {
        return -1;
    }
    if (pArg1->nFE > pArg2->nFE)
    {
        return 1;
    }
    unsigned char nLocal4 = pArg1->nFF;
    unsigned char nLocal5 = pArg2->nFF;
    if (nLocal4 < nLocal5)
    {
        return -1;
    }
    if (nLocal4 > nLocal5)
    {
        return 1;
    }
    return 0;
}
