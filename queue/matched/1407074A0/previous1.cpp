// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct Object_1407074A0;
struct Object_1407074A0_1;
struct Object_1407074A0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x3C];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_1407074A0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001407074A0
void sub_00000001407074A0(void* pArg1, Object_1407074A0* pArg2, int nArg3, int nArg4, Object_1407074A0_1* pArg5, void* pArg6)
{
    int nLocal1 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 4);
    int nLocal2 = pArg2->n24;
    int nLocal3 = pArg2->n28;
    int nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        int nLocal5;
        int nLocal6;
        switch (nLocal1)
        {
        case 0:
        {
            nLocal5 = -16;
            nLocal6 = -16;
            break;
        }
        case 1:
        {
            nLocal5 = -16;
            nLocal6 = 16;
            break;
        }
        case 2:
        {
            nLocal5 = 16;
            nLocal6 = 16;
            break;
        }
        case 3:
        {
            nLocal5 = 16;
            nLocal6 = -16;
            break;
        }
        default:
        {
            nLocal5 = 0;
            nLocal6 = 0;
        }
        }
        nLocal1 = (nLocal1 + 1) % 4;
        pArg2->n24 = nLocal2 + sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nArg3 << 1) - nArg3;
        pArg2->n28 = nLocal3 + sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nArg3 << 1) - nArg3;
        pArg2->n2C = pArg2->n24 + nLocal5;
        pArg2->n30 = pArg2->n28 + nLocal6;
        pArg2->n70 = 8;
        pArg2->n74 = nLocal1 * 16;
        void* pLocal7 = sub_000000014061AB90(pArg2, 0);
        if (pArg5 != pArg6)
        {
            pArg5->p00 = pLocal7;
            pArg5 = (Object_1407074A0_1*)(&pArg5->n08);
        }
    }
}
