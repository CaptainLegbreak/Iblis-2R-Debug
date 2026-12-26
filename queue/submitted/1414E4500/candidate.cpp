// iblis: std:c++17
#include <xmmintrin.h>

struct Vector4_1414E4500
{
    __m128 t00;                         // 0x00
};
struct Transform_14826EEC0
{
    __m128 t00;                         // 0x00
    __m128 t10;                         // 0x10
};
struct Color_1414E4500
{
    Color_1414E4500(const Color_1414E4500&);
    float r, g, b, a;                   // 0x00
};
struct Ray_1414E4500
{
    __m128 t00;                         // 0x00
    __m128 t10;                         // 0x10
};
struct DebugDraw_1414E4500
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(const Transform_14826EEC0& tTransform, float fSize, const Color_1414E4500& tColor);
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11(__m128 tFrom, __m128 tTo, const Color_1414E4500& tColor);
    void sub_00000001414E4500(const Ray_1414E4500& tRay, const __m128& tHit, bool bHit, Color_1414E4500 tHitColor, Color_1414E4500 tMissColor, Color_1414E4500 tMarkColor);
};
extern const Transform_14826EEC0 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs written as the class that the calls show

// 0x00000001414E4500
void DebugDraw_1414E4500::sub_00000001414E4500(const Ray_1414E4500& tRay, const __m128& tHit, bool bHit, Color_1414E4500 tHitColor, Color_1414E4500 tMissColor, Color_1414E4500 tMarkColor)
{
    Slot11(tRay.t00, bHit ? tHit : tRay.t10, bHit ? tHitColor : tMissColor);
    if (bHit)
    {
        Transform_14826EEC0 tMark = g_000000014826EEC0;
        tMark.t00 = tHit;
        Slot3(tMark, 0.5f, tMarkColor);
    }
}
