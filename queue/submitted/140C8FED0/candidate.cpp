// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2GameStrc;
struct D2SubstTxt;
struct D2GameStrc
{
    char _unk0x00[0x1D8];
    void* ap1D8[1];                         // 0x1D8
    char _unk0x1E0[0x5650];
    unsigned char n5830;                    // 0x5830
};

void* sub_0000000140C820E0(void*);   // 0x0000000140C820E0
void* sub_0000000140C92CB0(D2SubstTxt*, D2SubstTxt*, int);   // 0x0000000140C92CB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C92E10(void*, void*);   // 0x0000000140C92E10
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941D0(void*, void*, void*);   // 0x0000000140C941D0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void MONSTERREGION_ClearDesecrated(void*);   // 0x0000000140D8A880
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C8FED0
bool sub_0000000140C8FED0(D2GameStrc* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n5830;
    if (sub_0000000140C820E0(pLocal1) <= nullptr)
        return false;
    D2MonsterRegionStrc* pLocal2 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), nArg2);
    if (!pLocal2)
        return false;
    MONSTERREGION_ClearDesecrated(pLocal2);
    void* pLocal3 = sub_0000000140C94170(pLocal1);
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000140C92E10(&nLocal4, &nArg2);
    int nLocal6 = nLocal5;
    D2SubstTxt* pLocal7 = (D2SubstTxt*)sub_0000000140C94170(pLocal1);
    D2SubstTxt* pLocal8 = (D2SubstTxt*)sub_0000000140C94130(pLocal1);
    void* pLocal9 = sub_0000000140C92CB0(pLocal8, pLocal7, nLocal6);
    sub_0000000140C941D0(pLocal1, pLocal9, pLocal3);
    return true;
}
