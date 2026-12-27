// iblis: std:c++17
struct UNIT;
struct D2DynamicPathStrc;
struct Vec2
{
    float x;                            // 0x00
    float y;                            // 0x04
};
struct alignas(8) Wide { Vec2 v; };
struct D2DynamicPathStrc
{
    int dwPrecisionX;                   // 0x00
    int dwPrecisionY;                   // 0x04
    char _unk0x08[0x40];
    int n48;                            // 0x48
    char _unk0x4C[0x214];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x47];
    Vec2 v2A8;                          // 0x2A8
};
extern Vec2 g_0000000145CD1AC8;   // 0x0000000145CD1AC8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec2 sub_0000000140388C40(const Vec2&, const Vec2&);   // 0x0000000140388C40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec2 sub_000000014040E7A0(const Vec2&, float);   // 0x000000014040E7A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec2 sub_0000000140534B80(const Vec2&);   // 0x0000000140534B80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_000000014073A940(const float&);   // 0x000000014073A940
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409EDDC0
void sub_00000001409EDDC0(void* pArg1, unsigned char nArg2, float fArg3)
{
    int nType = UnitGetType((UNIT*)pArg1);
    D2DynamicPathStrc* pPath = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg1);
    if ((!nType || nType == 1 || nType == 3) && pPath && pPath->n260)
    {
        pPath->dwPrecisionX += (int)pPath->v2A8.x;
        pPath->dwPrecisionY += (int)pPath->v2A8.y;
        if (nArg2 && pPath->n48 & 32)
        {
            const float fScale = 10485.7598f;
            Vec2 vNew = sub_0000000140388C40(pPath->v2A8, (const Vec2&)(const Wide&)((Wide(*)(const Vec2&, float))sub_000000014040E7A0)(sub_000000014040E7A0(sub_0000000140534B80(pPath->v2A8), fArg3), fScale));
            if (sub_000000014073A940(vNew.x) != sub_000000014073A940(pPath->v2A8.x) || sub_000000014073A940(vNew.y) != sub_000000014073A940(pPath->v2A8.y))
            {
                vNew = g_0000000145CD1AC8;
            }
            pPath->v2A8 = vNew;
        }
    }
}
