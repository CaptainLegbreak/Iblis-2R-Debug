// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A8240;
struct Object_1409A8240_1;
struct Object_1409A8240_2;
struct Object_140A2A820_1;
struct Object_1409A8240_2
{
    char _unk0x00[0x10];
    Object_1409A8240* ptRoomFirst;      // 0x10
    char _unk0x18[0x1B0];
    Object_140A2A820_1* ptDrlg;         // 0x1C8
    char _unk0x1D0[0x28];
    int nLevelId;                       // 0x1F8
};
struct Object_1409A8240_1
{
    char _unk0x00[0x10];
    Object_1409A8240* p10;                  // 0x10
    char _unk0x18[0x1B0];
    Object_140A2A820_1* p1C8;               // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};
struct Object_1409A8240
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    Object_1409A8240* p50;                  // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    unsigned char n78;                      // 0x78
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AC840(void*);   // 0x00000001409AC840
void* sub_0000000140A2A820(unsigned char, Object_140A2A820_1*, int);   // 0x0000000140A2A820
void sub_0000000140A2AF40(void*);   // 0x0000000140A2AF40
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A8240
int sub_00000001409A8240(unsigned char nArg1, Object_1409A8240_1* pArg2)
{
    Object_1409A8240* pLocal1 = pArg2->p10;
    unsigned char nLocal2 = 3;
    while (pLocal1)
    {
        if (pLocal1->n78 <= nLocal2 || pLocal1->n58 & 0x100000)
            return 0;
        pLocal1 = pLocal1->p50;
    }
    int* pLocal3 = (int*)sub_0000000140A2A820(nArg1, pArg2->p1C8, pArg2->n1F8);
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        if (pLocal3[nLocal4] != 0)
        {
            Object_1409A8240_2* pLocal5 = (Object_1409A8240_2*)sub_00000001409A68D0(nArg1, pArg2->p1C8, pLocal3[nLocal4]);
            pLocal1 = pLocal5->ptRoomFirst;
            if (pLocal1)
            {
                int* pLocal6 = (int*)sub_0000000140A2A820(nArg1, pLocal5->ptDrlg, pLocal5->nLevelId);
                int nLocal7 = 0;
                for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
                {
                    if (pLocal6[nLocal8] == pArg2->n1F8)
                        nLocal7 |= 1 << nLocal8 + 4;
                }
                while (pLocal1)
                {
                    if (pLocal1->n58 & nLocal7 && (pLocal1->n78 <= nLocal2 || pLocal1->n58 & 0x100000))
                        return 0;
                    pLocal1 = pLocal1->p50;
                }
                pLocal1 = pLocal5->ptRoomFirst;
                while (pLocal1)
                {
                    if (pLocal1->n58 & nLocal7)
                    {
                        sub_0000000140A2AF40(pLocal1);
                        sub_00000001409AC840(&pLocal1->n10);
                    }
                    pLocal1 = pLocal1->p50;
                }
            }
        }
    }
    return 1;
}
