// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A66A10;
struct D2DynamicPathStrc;
struct Object_140A66A10_2;
struct Object_140A66A10_3;
struct Object_140A66A10
{
    void* p00;                          // 0x00
};
struct Object_140A66A10_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    int dwPrecisionX;                   // 0x00
    int dwPrecisionY;                   // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    char _unk0x34[0x1C];
    int n50;                            // 0x50
    char _unk0x54[0x42];
    void* p96;                          // 0x96
    char _unk0x9E[0x2A];
    Object_140A66A10_3 aC8[1];
};
#pragma pack(pop)
struct Object_140A66A10_2
{
    long long _unk0x00[1];
};

int sub_000000014041DF40(int);   // 0x000000014041DF40

// one object in the frame
struct Group_140A66A10_2
{
    int nLocal2;
    int nLocal3;
};

// 0x0000000140A66A10
int sub_0000000140A66A10(D2DynamicPathStrc* pArg1, Object_140A66A10* pArg2)
{
    *(Object_140A66A10_2*)&pArg2->p00 = *(Object_140A66A10_2*)&pArg1->p96;
    if (pArg1->n50 == 4)
    {
        return 0;
    }
    int nLocal1 = pArg1->n30;
    Group_140A66A10_2 tGroup2;
    tGroup2.nLocal2 = (pArg1->aC8[nLocal1].n00 << 16) + 0x8000;
    tGroup2.nLocal3 = (pArg1->aC8[nLocal1].n02 << 16) + 0x8000;
    int nLocal4 = sub_000000014041DF40(tGroup2.nLocal2 - pArg1->dwPrecisionX);
    int nLocal5 = sub_000000014041DF40(tGroup2.nLocal3 - pArg1->dwPrecisionY);
    int nLocal7 = (sub_000000014041DF40(*(int*)((char*)pArg2 + 0))) > sub_000000014041DF40(*(int*)((char*)pArg2 + 4)) ? sub_000000014041DF40(*(int*)((char*)pArg2 + 0)) : sub_000000014041DF40(*(int*)((char*)pArg2 + 4));
    if (nLocal4 <= nLocal7 && nLocal5 <= nLocal7)
    {
        *(int*)((char*)pArg2 + 0) = tGroup2.nLocal2 - pArg1->dwPrecisionX;
        *(int*)((char*)pArg2 + 4) = tGroup2.nLocal3 - pArg1->dwPrecisionY;
        return 1;
    }
    return 0;
}
