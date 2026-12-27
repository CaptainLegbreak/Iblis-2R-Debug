// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140915DB0;
struct Object_140915DB0_1;
struct Object_140915DB0_2;
struct Object_140915DB0_3;
struct Object_140915DB0_4;
struct D2StatListExStrc;
struct Object_1409179A0_1;
struct UNIT;
struct Object_140915DB0_4
{
    Object_140915DB0_3* p00;                // 0x00
    char _unk0x08[0x8];
};
struct Object_140915DB0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_140915DB0_2
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
};
struct Object_140915DB0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_140915DB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x58];
    D2StatListExStrc* p78;              // 0x78
    char _unk0x80[0x28];
    unsigned char nA8;                      // 0xA8
};
struct Object_1409179A0_1
{
    char _unk0x00[0x4D];
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
    char _unk0x4F[0x5];
    unsigned short an54[1];                 // 0x54
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409179A0(D2StatListExStrc*, int, int, Object_1409179A0_1*, void*);   // 0x00000001409179A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140917ED0(void*, int);   // 0x0000000140917ED0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140915DB0
void sub_0000000140915DB0(UNIT* pArg1, D2StatListExStrc* pArg2)
{
    D2StatListExStrc* pLocal1 = pArg2;
    D2StatListExStrc* pLocal2 = pLocal1->n1C & 0x80000000 ? pLocal1 : pLocal1->p78;
    void* pLocal3 = sub_00000001409176B0(pLocal1);
    int nLocal4 = 0;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal6 = pLocal3;
    Object_140915DB0* pLocal7 = (Object_140915DB0*)sub_00000001409226C0(pLocal6);
    Object_140915DB0_1 tLocal9;
    for (Object_140915DB0* pLocal8 = (Object_140915DB0*)sub_0000000140922970(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140915DB0* pLocal10 = pLocal7;
        Object_140915DB0_2* pLocal11 = (Object_140915DB0_2*)DataTablesGetItemStatCost(nLocal5, pLocal10->n00 >> 16 & 0xFFFF);
        if (pLocal11 && pLocal11->n4F)
        {
            tLocal9.an00[nLocal4] = pLocal10->n00;
            ++nLocal4;
        }
    }
    for (int nLocal12 = 0; nLocal12 < nLocal4; ++nLocal12)
    {
        Object_1409179A0_1* pLocal13 = (Object_1409179A0_1*)DataTablesGetItemStatCost(nLocal5, tLocal9.an00[nLocal12] >> 16 & 0xFFFF);
        if (pLocal13 && (pLocal13->n4D || pLocal13->n4E))
        {
            int nLocal14 = sub_0000000140917ED0(pLocal2, tLocal9.an00[nLocal12]);
            for (int nLocal15 = 0; nLocal15 < 3; ++nLocal15)
            {
                if (pLocal13->an54[nLocal15] == 0xFFFF)
                    break;
                unsigned char nLocal16 = 0;
                void* pLocal17 = &pLocal2->nA8;
                Object_140915DB0_3* pLocal18 = (Object_140915DB0_3*)sub_00000001409226C0(pLocal17);
                for (Object_140915DB0_3* pLocal19 = (Object_140915DB0_3*)sub_0000000140922970(pLocal17); pLocal18 != pLocal19; ++pLocal18)
                {
                    Object_140915DB0_4 tLocal20;
                    if ((tLocal20.p00 = pLocal18)->n00 == tLocal9.an00[nLocal12])
                    {
                        nLocal16 = 1;
                        break;
                    }
                }
                if (!nLocal16)
                    sub_00000001409179A0((D2StatListExStrc*)pLocal2, tLocal9.an00[nLocal12], nLocal14, pLocal13, nullptr);
            }
        }
    }
}
