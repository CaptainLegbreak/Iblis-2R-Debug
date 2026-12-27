// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140D8A6E0;
struct Object_140D8A6E0_1;
struct Object_140D8A6E0_2;
struct Object_140D8A6E0
{
    char _unk0x00[0x308];
    float f308;                         // 0x308
};
struct Object_140D8A6E0_2
{
    void* _unk0x00[1];
};
struct Object_140D8A6E0_1
{
    char _unk0x00[0x1D8];
    Object_140D8A6E0_2 a1D8[1];
};

bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0

// 0x0000000140D8A6E0
float sub_0000000140D8A6E0(Object_140D8A6E0_1* pArg1, int nArg2)
{
    if (sub_0000000140C8F820((D2GameStrc*)pArg1, nArg2))
    {
        Object_140D8A6E0* pLocal1 = (Object_140D8A6E0*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nArg2);
        return pLocal1->f308;
    }
    else
    {
        return 0.0f;
    }
}
