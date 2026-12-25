// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143223E10)(void*, int, int);
typedef void (*Fn_143223E10_1)(void*, void*, short, int);
struct Object_143223E10;
struct Object_143223E10_1;
struct Object_143223E10_2;
struct Object_143223E10_3;
struct Object_143223E10_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143223E10_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143223E10_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_143223E10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    Object_143223E10_1* p28;                // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0xC];
    unsigned short n44;                     // 0x44
    char _unk0x46[0xA];
    Object_143223E10_3* p50;                // 0x50
    char _unk0x58[0x20];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xB];
    unsigned short n84;                     // 0x84
    char _unk0x86[0xA];
    Object_143223E10_2* p90;                // 0x90
    char _unk0x98[0x128];
    unsigned short n1C0;                    // 0x1C0
    char _unk0x1C2[0x12];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x13D];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x12];
    Fn_143223E10 p328;                      // 0x328
    char _unk0x330[0x10];
    Fn_143223E10_1 p340;                    // 0x340
};

// 0x0000000143223E10
void sub_0000000143223E10(Object_143223E10* pArg1)
{
    if (pArg1->n1C < pArg1->n1D4 || (unsigned int)pArg1->n1C0 >= pArg1->n44)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
    }
    else
    {
        while (pArg1->n1D4 > 0)
        {
            --pArg1->n30;
            unsigned short nLocal1 = pArg1->p28[pArg1->n30].n00;
            if ((unsigned int)nLocal1 >= pArg1->n84)
            {
                if (pArg1->n315)
                {
                    pArg1->n18 = 134;
                    return;
                }
            }
            else
            {
                int nLocal2 = pArg1->p328(pArg1, pArg1->p90[(unsigned long long)(unsigned int)nLocal1].n00 - pArg1->p50[(unsigned long long)(unsigned int)pArg1->n1C0].n00, pArg1->p90[(unsigned long long)(unsigned int)nLocal1].n04 - pArg1->p50[(unsigned long long)(unsigned int)pArg1->n1C0].n04);
                pArg1->p340(pArg1, &pArg1->n78, nLocal1, 0 - nLocal2);
            }
            --pArg1->n1D4;
        }
    }
    pArg1->n1D4 = 1;
    pArg1->n34 = pArg1->n30;
}
