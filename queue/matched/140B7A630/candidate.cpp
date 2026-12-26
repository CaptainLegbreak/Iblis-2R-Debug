// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct alignas(8) D2Vector { float x; float y; };
struct Object_140B7A630
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140B7A630_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    short n06;                          // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B7A630_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x8];
    float f0C;                          // 0x0C
};
struct Object_140B7A630_4
{
    char _unk0x00[0x2B4];
    int n2B4;                           // 0x2B4
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};

D2Vector sub_0000000140388C40(D2Vector const&, D2Vector const&);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
float sub_0000000140508E30(D2Vector const&);   // 0x0000000140508E30
// iblis: differs the records it takes are written out in this unit
float const& sub_0000000140547790(float const&, float const&);   // 0x0000000140547790
// iblis: differs the records it takes are written out in this unit
float const& sub_00000001405EDAB0(float const&, float const&);   // 0x00000001405EDAB0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_000000014073E680(D2Vector const&);   // 0x000000014073E680
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140B7A480(int, int*, int, float);   // 0x0000000140B7A480
// iblis: differs the records it takes are written out in this unit
extern "C" float roundf(float);

// 0x0000000140B7A630
void sub_0000000140B7A630(Object_140B7A630_1* pArg1, Object_140B7A630_3* pArg2, Object_140B7A630* pArg3, unsigned int nArg4, short nArg5)
{
    Object_140B7A630_4* pLocal1 = (Object_140B7A630_4*)pArg3->p38;
    pArg1->p10 = pArg2;
    pArg1->n08 = (unsigned short)nArg5;
    D2Vector tPosition = sub_0000000140B085C0(nArg4);
    float fAngle = 0.0f;
    if (pArg2)
    {
        fAngle = sub_0000000140508E30(sub_0000000140388C40(tPosition, sub_0000000140B085C0(pArg2->n00))) + pArg2->f0C;
    }
    pArg1->f0C = fAngle;
    short nExtent = 0;
    if (pLocal1->n381 && pLocal1->n380 > 0)
    {
        D2Vector tSize = sub_000000014073E680(sub_0000000140388C40(sub_0000000140B7A480(pLocal1->n2B4, (int*)(&pLocal1->n2B8), pLocal1->n380, fAngle), tPosition));
        float fShort = sub_00000001405EDAB0(tSize.x, tSize.y);
        float fDiagonal = fShort * 3.0f;
        D2Vector tShort = { fShort, fShort };
        D2Vector tRest = sub_0000000140388C40(tSize, tShort);
        float fStraight = sub_0000000140547790(tRest.x, tRest.y) * 2.0f;
        nExtent = (short)(int)roundf(fDiagonal + fStraight);
    }
    int nSides = 2;
    pArg1->n04 = (unsigned short)(nArg5 + pArg1->n06 + nExtent * 2);
}
