// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2AiParamStrc;
struct Object_140C18400_1;
struct UNIT;
struct Object_140C18400_1
{
    char _unk0x00[0x56B8];
    int an56B8[1];                          // 0x56B8
};
struct D2AiParamStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140C180E0(void*, void*, void*, void*);   // 0x0000000140C180E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C18190(void*, int, void*, unsigned char);   // 0x0000000140C18190
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C18400
void sub_0000000140C18400(Object_140C18400_1* pArg1, UNIT* pArg2, D2AiParamStrc* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    sub_0000000140C180E0(pArg3, &nArg4, &nArg5, &nArg6);
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    int nLocal2 = -1;
    if (nArg4 == 100)
    {
        nArg5 = 0;
        nArg6 = 0;
        nArg4 = 0;
    }
    else
    {
        if (!nArg6)
            nArg6 = 5;
        if (nArg4 == 101)
            nArg4 = 13;
        nArg4 = sub_0000000140C18190(pArg2, nArg4, pArg3, nArg6);
        if (nArg4 != 1 && sub_00000001409E9240((D2DynamicPathStrc*)pLocal1))
            nLocal2 = 10;
    }
    pArg3->n1C = nLocal2;
    pArg3->n18 = nArg5;
    ++pArg1->an56B8[nArg4];
    if (nArg4 != 0)
        ++pArg1->an56B8[18];
}
