// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140396180;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_14073B580;
struct Object_14073B5A0;
struct Object_14073B9A0;
struct Object_14073BB70;
struct Object_14073C0F0_1;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct Object_140738940;
struct Object_140738940_1;
struct Object_140738940_2;
struct Object_140738940_3;
struct Object_140738940_4;
struct Object_140738940_5;
struct Object_140738940_6;
struct Object_140738940_7;
struct Vec2_140738940
{
    float fX;                           // 0x00
    float fY;                           // 0x04
};
struct Rect_140738940
{
    Vec2_140738940 sub_000000014073B5A0();   // 0x000000014073B5A0
    Vec2_140738940 sub_000000014073B5F0();   // 0x000000014073B5F0
    Vec2_140738940 sub_000000014073BB90();   // 0x000000014073BB90
    Vec2_140738940 sub_000000014073BBE0();   // 0x000000014073BBE0
};
struct Object_140738940
{
    void* p00;                          // 0x00
};
struct Object_140738940_1
{
    void* p00;                          // 0x00
};
struct Object_140738940_2
{
    float f00;                          // 0x00
};
struct Object_140738940_3
{
    float f00;                          // 0x00
};
struct Object_140738940_4
{
    void* p00;                          // 0x00
};
struct Object_140738940_5
{
    void* p00;                          // 0x00
};
struct Object_140738940_6
{
    void* p00;                          // 0x00
};
struct Object_140738940_7
{
    void* p00;                          // 0x00
};

Vec2_140738940 sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
float sub_0000000140396180(const Vec2_140738940&);   // 0x0000000140396180
// iblis: differs the records it takes are written out in this unit
Vec2_140738940 sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
// iblis: differs the records it takes are written out in this unit
Vec2_140738940 sub_000000014040E800(Object_14040E800_1*, const Vec2_140738940&);   // 0x000000014040E800
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
int sub_000000014073A940(float*);   // 0x000000014073A940
float sub_000000014073B580(Object_14073B580*);   // 0x000000014073B580
float sub_000000014073B810(void*);   // 0x000000014073B810
float sub_000000014073B9A0(Object_14073B9A0*);   // 0x000000014073B9A0
float sub_000000014073BB70(Object_14073BB70*);   // 0x000000014073BB70
Vec2_140738940 sub_000000014073C0F0(const Vec2_140738940&, const Vec2_140738940&, const Vec2_140738940&);   // 0x000000014073C0F0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140738940
Vec2_140738940 sub_0000000140738940(Vec2_140738940 pArg1, Vec2_140738940 pArg2, void* pArg3)
{
    if (pArg2.fX != 0.0f && pArg2.fY != 0.0f)
    {
        float fLocal5 = -3.402823466e+38f;
        float fLocal6 = 3.402823466e+38f;
        float fLocal7 = -3.402823466e+38f;
        float fLocal8 = 3.402823466e+38f;
        if (pArg2.fX > 0.0f)
        {
            fLocal5 = (sub_000000014073B810(pArg3) - pArg1.fX) / pArg2.fX;
            fLocal6 = (sub_000000014073B9A0((Object_14073B9A0*)pArg3) - pArg1.fX) / pArg2.fX;
        }
        else
        {
            if (0.0f > pArg2.fX)
            {
                fLocal5 = (sub_000000014073B9A0((Object_14073B9A0*)pArg3) - pArg1.fX) / pArg2.fX;
                fLocal6 = (sub_000000014073B810(pArg3) - pArg1.fX) / pArg2.fX;
            }
        }
        if (pArg2.fY > 0.0f)
        {
            fLocal7 = (sub_000000014073BB70((Object_14073BB70*)pArg3) - pArg1.fY) / pArg2.fY;
            fLocal8 = (sub_000000014073B580((Object_14073B580*)pArg3) - pArg1.fY) / pArg2.fY;
        }
        else
        {
            if (0.0f > pArg2.fY)
            {
                fLocal7 = (sub_000000014073B580((Object_14073B580*)pArg3) - pArg1.fY) / pArg2.fY;
                fLocal8 = (sub_000000014073BB70((Object_14073BB70*)pArg3) - pArg1.fY) / pArg2.fY;
            }
        }
        float fLocal9 = ((Object_140738940_2*)sub_0000000140547790(&fLocal5, &fLocal7))->f00;
        float fLocal10 = ((Object_140738940_3*)sub_00000001405EDAB0(&fLocal6, &fLocal8))->f00;
        if (fLocal9 > fLocal10)
        {
            Vec2_140738940 tLocal2 = {};
            Vec2_140738940 tLocal1 = {};
            if (sub_000000014073A940(&pArg2.fX) != sub_000000014073A940(&pArg2.fY))
            {
                tLocal2 = ((Rect_140738940*)pArg3)->sub_000000014073BB90();
                tLocal1 = ((Rect_140738940*)pArg3)->sub_000000014073B5F0();
            }
            else
            {
                tLocal2 = ((Rect_140738940*)pArg3)->sub_000000014073B5A0();
                tLocal1 = ((Rect_140738940*)pArg3)->sub_000000014073BBE0();
            }
            if (sub_0000000140396180(sub_0000000140388C40((Object_140388C40_1*)(&tLocal1), (Object_140388C40_2*)(&pArg1))) < sub_0000000140396180(sub_0000000140388C40((Object_140388C40_1*)(&tLocal2), (Object_140388C40_2*)(&pArg1))))
            {
                return tLocal1;
            }
            else
            {
                return tLocal2;
            }
        }
        else
        {
            return sub_000000014040E800((Object_14040E800_1*)(&pArg1), sub_000000014040E7A0((Object_14040E7A0_1*)(&pArg2), fLocal9));
        }
    }
    else
    {
        return sub_000000014073C0F0(pArg1, ((Rect_140738940*)pArg3)->sub_000000014073BB90(), ((Rect_140738940*)pArg3)->sub_000000014073B5F0());
    }
}
