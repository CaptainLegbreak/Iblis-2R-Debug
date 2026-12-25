// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1432244F0)(void*, int, int);
typedef void (*Fn_1432244F0_1)(void*, void*, short, int);
struct Object_1432244F0;
struct Object_1432244F0_1;
struct Object_1432244F0_2;
struct Object_1432244F0_3;
struct Object_1432244F0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1432244F0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1432244F0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xB];
    unsigned short n44;                     // 0x44
    char _unk0x46[0xA];
    Object_1432244F0_2* p50;                // 0x50
    char _unk0x58[0x20];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xB];
    unsigned short n84;                     // 0x84
    char _unk0x86[0xA];
    Object_1432244F0_3* p90;                // 0x90
    char _unk0x98[0x27D];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x12];
    Fn_1432244F0 p328;                      // 0x328
    char _unk0x330[0x10];
    Fn_1432244F0_1 p340;                    // 0x340
};
struct Object_1432244F0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};

// 0x00000001432244F0
void sub_00000001432244F0(Object_1432244F0_1* pArg1, Object_1432244F0* pArg2)
{
    unsigned short nLocal1 = pArg2[0].n00;
    unsigned short nLocal2 = pArg2[1].n00;
    if ((unsigned int)nLocal1 >= pArg1->n84 || (unsigned int)nLocal2 >= pArg1->n44)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    int nLocal3 = pArg1->p328(pArg1, pArg1->p50[(unsigned long long)(unsigned int)nLocal2].n00 - pArg1->p90[(unsigned long long)(unsigned int)nLocal1].n00, pArg1->p50[(unsigned long long)(unsigned int)nLocal2].n04 - pArg1->p90[(unsigned long long)(unsigned int)nLocal1].n04) / 2;
    pArg1->p340(pArg1, &pArg1->n78, nLocal1, nLocal3);
    pArg1->p340(pArg1, &pArg1->n38, nLocal2, 0 - nLocal3);
}
