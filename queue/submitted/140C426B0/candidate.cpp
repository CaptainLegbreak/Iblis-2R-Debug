// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C426B0;
struct UNIT;
struct Object_140C426B0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int sub_00000001409D7240(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1F60(UNIT*);   // 0x0000000140AF1F60
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C426B0
void sub_0000000140C426B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C426B0* pArg4)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || !pArg3)
    {
        pArg4->n38 = 0;
        pArg4->n3C = 0;
        return;
    }
    int nLocal2 = sub_0000000140AF0260(pArg2);
    int nLocal3 = sub_0000000140AF0030(pArg2);
    int nLocal4 = sub_0000000140AF1F60(pArg2) - pArg1->dwGameFrame;
    if (nLocal4 < 10 || nLocal4 > sub_00000001409D7240(pArg1->nDataSet, pLocal1, nLocal2, nLocal3, 1))
    {
        pArg4->n38 = 0;
        pArg4->n3C = 0;
        return;
    }
    pArg4->n3C = nLocal4;
}
