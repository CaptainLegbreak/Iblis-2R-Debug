// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14320CC50;
struct Object_14320CC50_1;
struct Object_14320CC50_2;
struct Object_14320CC50_3;
struct Object_14320CC50_4;
struct Object_14320CC50_4
{
    char _unk0x00[0x44];
};
struct Object_14320CC50_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14320CC50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14320CC50_1
{
    char _unk0x00[0x398];
    short* p398;                            // 0x398
};
struct Object_14320CC50
{
    Object_14320CC50_1* p00;                // 0x00
    char _unk0x08[0x6C];
    int n74;                                // 0x74
    char _unk0x78[0x78];
    Object_14320CC50_4 tF0;                 // 0xF0
    unsigned int n134;                      // 0x134
    int* p138;                              // 0x138
    unsigned short n140;                    // 0x140
    char _unk0x142[0x6];
    int* p148;                              // 0x148
    char _unk0x150[0xC];
    unsigned short n15C;                    // 0x15C
    char _unk0x15E[0x2];
    Object_14320CC50_2* p160;               // 0x160
    Object_14320CC50_3* p168;               // 0x168
    char _unk0x170[0x28];
    int n198;                               // 0x198
    int n19C;                               // 0x19C
};

extern Object_14320CC50_4 g_0000000148176E40;   // 0x0000000148176E40
int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
int sub_000000014320CA30(void*, unsigned char);   // 0x000000014320CA30
int sub_0000000143226710(void*, unsigned char);   // 0x0000000143226710

// 0x000000014320CC50
int sub_000000014320CC50(Object_14320CC50* pArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    if (pArg1->n198 < 0)
        nLocal1 = sub_0000000143226710(pArg1, nArg2);
    else
        nLocal1 = pArg1->n198;
    if (nLocal1 != 0)
    {
    }
    else if (pArg1->n19C < 0)
    {
        Object_14320CC50_1* pLocal2 = pArg1->p00;
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pArg1->n134; ++nLocal3)
        {
            pArg1->p138[(unsigned long long)nLocal3] = sub_00000001431FBA20(pLocal2->p398[(unsigned long long)nLocal3], pArg1->n74);
        }
        nLocal3 = 0;
        for (; nLocal3 < pArg1->n15C; ++nLocal3)
        {
            pArg1->p160[(unsigned long long)nLocal3].n00 = 0;
            pArg1->p160[(unsigned long long)nLocal3].n04 = 0;
            pArg1->p168[(unsigned long long)nLocal3].n00 = 0;
            pArg1->p168[(unsigned long long)nLocal3].n04 = 0;
        }
        nLocal3 = 0;
        for (; nLocal3 < pArg1->n140; ++nLocal3)
        {
            pArg1->p148[(unsigned long long)nLocal3] = 0;
        }
        pArg1->tF0 = g_0000000148176E40;
        nLocal1 = sub_000000014320CA30(pArg1, nArg2);
    }
    else
        nLocal1 = pArg1->n19C;
    return nLocal1;
}
