// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A679E0_1;
struct Object_140A679E0_2;
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    int dwPrecisionX;                   // 0x00
    int dwPrecisionY;                   // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    char _unk0x34[0x62];
    int n96;                            // 0x96
    int n9A;                            // 0x9A
};
#pragma pack(pop)
struct Object_140A679E0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A679E0_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int _unk0x0C;
    unsigned long long n10;             // 0x10
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* _unk0x28[1];
};

int sub_0000000140A66A10(void*, void*);   // 0x0000000140A66A10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A679E0
int sub_0000000140A679E0(D2DynamicPathStrc* pArg1, Object_140A679E0_1* pArg2, unsigned char nArg3)
{
    if (!pArg1->n96 && !pArg1->n9A)
    {
        pArg2->n00 = (pArg1->dwPrecisionX & 0xFFFF0000) + 0x8000;
        pArg2->n04 = (pArg1->dwPrecisionY & 0xFFFF0000) + 0x8000;
        return 0;
    }
    Object_140A679E0_2 tLocal1;
    tLocal1.n00 = sub_0000000140A66A10(pArg1, &tLocal1.n20);
    tLocal1.n10 = (unsigned long long)(*(long long*)((char*)pArg1 + 0));
    tLocal1.n18 = *(int*)((char*)&tLocal1 + 16) + tLocal1.n20;
    tLocal1.n1C = *(int*)((char*)&tLocal1 + 20) + tLocal1.n24;
    tLocal1.n04 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 16)) >> 16);
    tLocal1.n06 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 20)) >> 16);
    tLocal1.n08 = (unsigned short)(tLocal1.n18 >> 16);
    tLocal1.n0A = (unsigned short)(tLocal1.n1C >> 16);
    *(long long*)((char*)pArg2 + 0) = *(long long*)((char*)&tLocal1 + 24);
    if (tLocal1.n00 && nArg3)
    {
        ++pArg1->n30;
    }
    return tLocal1.n00;
}
