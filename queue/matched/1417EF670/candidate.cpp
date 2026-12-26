// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

struct bcColor
{
    bcColor(float r, float g, float b);   // 0x000000014110A000
    float r, g, b, a;
};
struct bcColor4
{
    bcColor4(float r, float g, float b, float a);   // 0x0000000141800270
    float r, g, b, a;
};
struct dmTransform
{
    __m128 p;
    __m128 q;
};
struct dmScaledTransform
{
    __m128 p;
    __m128 q;
    __m128 s;
};
struct dmMatrix
{
    __m128 x;
    __m128 y;
    __m128 z;
    __m128 w;
};
struct dmBounds
{
    __m128 sub_0000000141802610() const;   // 0x0000000141802610
    __m128 sub_00000001418026F0() const;   // 0x00000001418026F0
    __m128 lower;
    __m128 upper;
};
struct dmDraw
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10(const __m128* vertices, int count, const bcColor& fill, const bcColor& line, bool a, bool b);
    virtual void vf18();
    virtual void vf20();
    virtual void vf28(const dmTransform& xf, __m128 offset, float radius, const bcColor4& color);
    virtual void vf30();
    virtual void vf38(const dmTransform& xf, __m128 offset, float radius1, float radius2, float height, const bcColor4& color);
    virtual void vf40(const dmTransform& xf, __m128 offset, float radius, float height, const bcColor4& color);
    virtual void vf48();
    virtual void vf50(const dmTransform& xf, __m128 extents, const bcColor& color);
    virtual void vf58(__m128 a, __m128 b, const bcColor& color);
    virtual void vf60();
    virtual void vf68();
    virtual void vf70(const __m128* vertices, const bcColor& color, int n);
    virtual void vf78(__m128 p, float size, const bcColor& color);
    virtual void vf80(__m128 p, const bcColor& color, const char* format, ...);
    virtual void vf88();
    virtual void vf90(const dmTransform& xf, __m128 scale);
};
struct dmClothDrawOptions
{
    bool drawPoints;
    bool drawIndices;
    bool drawTriangles;
    bool b3;
    bool b4;
    bool b5;
    bool b6;
    bool b7;
    bool b8;
    bool b9;
    bool bA;
    bool bB;
    bool bC;
    int n10;
    int n14;
    float f18;
};
struct dmClothShape
{
    char _unk00[0x50];
    dmScaledTransform m_transform;
    char _unk80[0xC0];
    dmBounds m_bounds;
    __m128 v160;
    __m128 v170;
    __m128 v180;
    char _unk190[0x14];
    int m_type;
    char _unk1A8[8];
};
struct dmClothPlane
{
    char _unk00[0x30];
    dmScaledTransform m_transform;
    __m128 m_point;
    __m128 m_rotation;
    char _unk80[0x10];
};
struct dmCloth
{
    void sub_00000001417EF670(dmDraw* draw, const dmClothDrawOptions* options) const;   // 0x00000001417EF670
    void sub_00000001417EEF60(dmDraw* draw, const int* items, short count, const bcColor& color) const;   // 0x00000001417EEF60
    void sub_00000001417EF170(dmDraw* draw, int index, const bcColor& color) const;   // 0x00000001417EF170
    void* p00;
    float* m_invMasses;
    float* p10;
    void* p18;
    void* p20;
    short* m_levels;
    void* p30;
    short* m_parents;
    short* m_roots;
    void* p48[4];
    short* m_triangles;
    void* p70[4];
    int* p90;
    int* p98;
    int* pA0;
    int* pA8;
    char _unkB0[0x2C];
    short m_vertexCount;
    short nDE;
    short m_triangleCount;
    short m_kinematicCount;
    short nE4;
    short nE6;
    short nE8;
    short nEA;
    short nEC;
    short nEE;
    short m_maxLevel;
    short nF2;
    short nF4;
    short m_shapeCount;
    short m_planeCount;
    char _unkFA[0xE];
    __m128* m_positions;
    char _unk110[0x28];
    dmMatrix* m_138;
    void* p140[2];
    dmMatrix* m_150;
    char _unk158[0x20];
    dmClothShape* m_shapes;
    dmClothPlane* m_planes;
    float* m_188;
    __m128* m_190;
    __m128* m_198;
    char _unk1A0[0x30];
    dmScaledTransform m_transform;
    char _unk200[0x9C];
    int m_mode;
    char _unk2A0[0x24];
    float m_2C4;
    char _unk2C8[0x74];
    float m_33C;
};
extern const __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern const __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern const __m128 g_0000000145FEB070;   // 0x0000000145FEB070
extern const __m128 g_0000000145FEB080;   // 0x0000000145FEB080
extern const __m128 g_0000000145FEB090;   // 0x0000000145FEB090
extern const __m128 g_0000000145FEB0B0;   // 0x0000000145FEB0B0
extern const __m128 g_0000000145FECBD0;   // 0x0000000145FECBD0
dmMatrix sub_00000001418052F0(const dmScaledTransform& xf);   // 0x00000001418052F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123AD0(const dmMatrix& m, __m128 p);   // 0x0000000141123AD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014148A770(__m128& a, __m128& b);   // 0x000000014148A770
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141803920(__m128 a, __m128 b);   // 0x0000000141803920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmScaledTransform sub_0000000141803410(const dmScaledTransform& a, const dmScaledTransform& b);   // 0x0000000141803410
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DCC20(__m128 a, __m128 b);   // 0x00000001414DCC20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414E75C0(__m128 v);   // 0x00000001414E75C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414E7560(__m128 v);   // 0x00000001414E7560
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414E7590(__m128 v);   // 0x00000001414E7590
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 __vectorcall sub_00000001414E76C0(__m128 a, __m128 b, __m128 c);   // 0x00000001414E76C0
float bcGetX(__m128 v);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetY(__m128 v);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetZ(__m128 v);   // 0x00000001406EA8E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const float& sub_00000001405EDAB0(const float& a, const float& b);   // 0x00000001405EDAB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123A60(float f);   // 0x0000000141123A60
dmTransform sub_0000000141803630(const dmTransform& a, const dmTransform& b);   // 0x0000000141803630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001415566D0(const dmScaledTransform& xf, __m128 p);   // 0x00000001415566D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD6D0(__m128 q, __m128 v);   // 0x00000001414DD6D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001414E7780(__m128& a, __m128& b, __m128 n);   // 0x00000001414E7780
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BB0(__m128 a, __m128 b);   // 0x0000000141110BB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BF0(__m128 a, __m128 b);   // 0x0000000141110BF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_000000014154B4C0(const dmMatrix& a, const dmMatrix& b);   // 0x000000014154B4C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmTransform sub_0000000141806310(const dmMatrix& m);   // 0x0000000141806310
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool bcIsZeroSafe3(__m128 v);   // 0x00000001414E7350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcNormalize3(__m128 v);   // 0x00000001414E73F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001417EF670
void dmCloth::sub_00000001417EF670(dmDraw* draw, const dmClothDrawOptions* options) const
{
    dmMatrix m = sub_00000001418052F0(m_transform);
    dmTransform transform;
    transform.q = m_transform.q;
    transform.p = m_transform.p;
    if (options->drawTriangles)
    {
        bcColor color(0.4f, 0.6f, 0.8f);
        for (int i = 0; i < m_triangleCount; ++i)
        {
            short i1 = m_triangles[3 * i + 0];
            short i2 = m_triangles[3 * i + 1];
            short i3 = m_triangles[3 * i + 2];
            __m128 vertices[3];
            vertices[0] = sub_0000000141123AD0(m, m_positions[i1]);
            vertices[1] = sub_0000000141123AD0(m, m_positions[i2]);
            vertices[2] = sub_0000000141123AD0(m, m_positions[i3]);
            draw->vf70(vertices, color, 1);
            sub_000000014148A770(vertices[0], vertices[2]);
            draw->vf70(vertices, color, 1);
        }
    }
    if (options->bC)
    {
        bcColor4 color(0.7f, 0.7f, 0.7f, 0.5f);
        dmScaledTransform base;
        base.q = sub_0000000141803920(g_0000000145FEB080, g_0000000145FEB070);
        base.p = g_0000000145FEB050;
        base.s = g_0000000145FEB060;
        for (int i = 0; i < m_shapeCount; ++i)
        {
            const dmClothShape* shape = m_shapes + i;
            dmScaledTransform xf = sub_0000000141803410(shape->m_transform, base);
            xf = sub_0000000141803410(m_transform, xf);
            dmTransform shapeTransform;
            shapeTransform.q = xf.q;
            shapeTransform.p = xf.p;
            __m128 offset = sub_00000001414DCC20(shape->v160, xf.s);
            offset = sub_00000001414E76C0(sub_00000001414E7590(offset), sub_00000001414E7560(offset), sub_00000001414E75C0(offset));
            float radius1 = bcGetX(shape->v180);
            float radius2 = bcGetY(shape->v180);
            float height = 2.0f * bcGetZ(shape->v180);
            switch (shape->m_type)
            {
                case 1:
                    draw->vf28(shapeTransform, offset, radius1, color);
                    break;
                case 2:
                    draw->vf40(shapeTransform, offset, radius1, height, color);
                    break;
                case 3:
                    draw->vf38(shapeTransform, offset, radius1, radius2, height, color);
                    break;
            }
            draw->vf90(shapeTransform, sub_00000001414DCC20(xf.s, sub_0000000141123A60(sub_00000001405EDAB0(radius1, radius2))));
            if (options->bA)
            {
                const dmBounds& bounds = shape->m_bounds;
                dmTransform box;
                box.p = bounds.sub_0000000141802610();
                box.q = g_0000000145FEB0B0;
                box = sub_0000000141803630(transform, box);
                draw->vf50(box, sub_00000001414DCC20(m_transform.s, bounds.sub_00000001418026F0()), bcColor(0.8f, 0.8f, 0.8f));
            }
        }
        bcColor planeColor(0.3f, 0.3f, 0.8f);
        bcColor lineColor(1.0f, 1.0f, 1.0f);
        for (int i = 0; i < m_planeCount; ++i)
        {
            dmScaledTransform xf = sub_0000000141803410(m_transform, m_planes[i].m_transform);
            __m128 p = sub_00000001415566D0(xf, m_planes[i].m_point);
            __m128 n = sub_00000001414DD6D0(xf.q, sub_00000001414DD6D0(m_planes[i].m_rotation, g_0000000145FEB090));
            __m128 u;
            __m128 v;
            sub_00000001414E7780(u, v, n);
            __m128 vertices[4];
            vertices[0] = sub_0000000141110BB0(sub_0000000141110BB0(p, sub_00000001414DCC20(g_0000000145FECBD0, u)), sub_00000001414DCC20(g_0000000145FECBD0, v));
            vertices[1] = sub_0000000141110BB0(sub_0000000141110BF0(p, sub_00000001414DCC20(g_0000000145FECBD0, u)), sub_00000001414DCC20(g_0000000145FECBD0, v));
            vertices[2] = sub_0000000141110BF0(sub_0000000141110BF0(p, sub_00000001414DCC20(g_0000000145FECBD0, u)), sub_00000001414DCC20(g_0000000145FECBD0, v));
            vertices[3] = sub_0000000141110BF0(sub_0000000141110BB0(p, sub_00000001414DCC20(g_0000000145FECBD0, u)), sub_00000001414DCC20(g_0000000145FECBD0, v));
            draw->vf10(vertices, 4, planeColor, lineColor, true, true);
            __m128 tip = sub_0000000141110BF0(p, sub_00000001414DCC20(g_0000000145FECBD0, n));
            draw->vf58(p, tip, lineColor);
        }
    }
    if (options->b7)
    {
        for (int i = 0; i < m_vertexCount; ++i)
        {
            dmMatrix frame = sub_000000014154B4C0(m, m_138[i]);
            dmTransform xf = sub_0000000141806310(frame);
            draw->vf90(xf, sub_0000000141123A60(0.5f * m_33C));
        }
    }
    if (options->b8)
    {
        for (int i = 0; i < m_vertexCount; ++i)
        {
            dmMatrix frame = sub_000000014154B4C0(m, m_150[i]);
            dmTransform xf = sub_0000000141806310(frame);
            draw->vf90(xf, sub_0000000141123A60(0.5f * m_33C));
        }
    }
    if (options->b9 && m_2C4 > 0.0f && m_maxLevel > 0)
    {
        bcColor color(0.3f, 1.0f, 0.3f);
        bcColor lineColor(0.6f, 0.9f, 0.8f);
        __m128 extent = sub_00000001414DCC20(m_transform.s, sub_0000000141123A60(0.25f * m_33C));
        for (int i = m_kinematicCount; i < m_vertexCount; ++i)
        {
            if (m_invMasses[i] == 0.0f)
            {
                continue;
            }
            int level = m_levels[i];
#line 3797 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT(0 <= level && level <= m_maxLevel);
            __m128 radius = sub_00000001414DCC20(m_transform.s, sub_0000000141123A60(m_188[level]));
            __m128 position = sub_0000000141123AD0(m, m_190[i]);
            __m128 n = sub_00000001414DD6D0(m_transform.q, m_198[i]);
            __m128 u;
            __m128 v;
            sub_00000001414E7780(u, v, n);
            __m128 p = position;
            __m128 center = sub_0000000141110BF0(p, sub_00000001414DCC20(radius, n));
            draw->vf58(p, center, lineColor);
            __m128 vertices[4];
            vertices[0] = sub_0000000141110BF0(sub_0000000141110BF0(center, sub_00000001414DCC20(extent, u)), sub_00000001414DCC20(extent, v));
            vertices[1] = sub_0000000141110BF0(sub_0000000141110BB0(center, sub_00000001414DCC20(extent, u)), sub_00000001414DCC20(extent, v));
            vertices[2] = sub_0000000141110BB0(sub_0000000141110BB0(center, sub_00000001414DCC20(extent, u)), sub_00000001414DCC20(extent, v));
            vertices[3] = sub_0000000141110BB0(sub_0000000141110BF0(center, sub_00000001414DCC20(extent, u)), sub_00000001414DCC20(extent, v));
            draw->vf10(vertices, 4, color, color, true, false);
        }
    }
    if (options->drawPoints)
    {
        bcColor kinematicColor(0.3f, 0.8f, 0.3f);
        bcColor staticColor(0.3f, 0.3f, 0.8f);
        for (int i = 0; i < m_kinematicCount; ++i)
        {
            __m128 p = sub_0000000141123AD0(m, m_positions[i]);
            draw->vf78(p, options->f18, kinematicColor);
        }
        for (int i = m_kinematicCount; i < m_vertexCount; ++i)
        {
            __m128 p = sub_0000000141123AD0(m, m_positions[i]);
            if (m_invMasses[i] != 0.0f)
            {
                float f = 0.1f + 0.8f * (1.0f - p10[i]);
                bcColor color(0.9f, f, f);
                draw->vf78(p, options->f18, color);
            }
            else
            {
                draw->vf78(p, options->f18, staticColor);
            }
        }
    }
    if (options->drawIndices)
    {
        __m128 size = sub_0000000141123A60(0.01f);
        bcColor textColor(0.8f, 0.8f, 0.8f);
        bcColor lineColor(0.0f, 0.8f, 0.8f);
        for (int i = 0; i < m_vertexCount; ++i)
        {
            __m128 p = sub_0000000141123AD0(m, m_positions[i]);
            draw->vf80(p, textColor, "%d (%d)", i, m_levels[i]);
            short parent = m_parents[i];
            if (parent != -1)
            {
                __m128 q = sub_0000000141123AD0(m, m_positions[parent]);
                __m128 d = sub_0000000141110BB0(q, p);
                if (bcIsZeroSafe3(d))
                {
                    d = bcNormalize3(d);
                    __m128 u;
                    __m128 v;
                    sub_00000001414E7780(u, v, d);
                    __m128 a = sub_0000000141110BB0(q, sub_00000001414DCC20(size, sub_0000000141110BB0(d, u)));
                    __m128 b = sub_0000000141110BB0(q, sub_00000001414DCC20(size, sub_0000000141110BF0(d, u)));
                    draw->vf58(p, q, lineColor);
                    draw->vf58(q, a, lineColor);
                    draw->vf58(q, b, lineColor);
                }
            }
        }
    }
    int index = options->n10 - 1;
    if (options->b3)
    {
        bcColor color(0.8f, 0.4f, 0.4f);
        if (index == -1)
        {
            sub_00000001417EEF60(draw, pA8, nEA, color);
        }
        else if (index < nEA)
        {
            sub_00000001417EEF60(draw, pA8 + index, 1, color);
        }
    }
    if (options->b4)
    {
        bcColor color(0.8f, 0.8f, 0.4f);
        if (index == -1)
        {
            sub_00000001417EEF60(draw, pA0, nE8, color);
        }
        else if (index < nE8)
        {
            sub_00000001417EEF60(draw, pA0 + index, 1, color);
        }
    }
    if (options->b5)
    {
        bcColor color(0.4f, 0.8f, 0.8f);
        if (index == -1)
        {
            sub_00000001417EEF60(draw, p90, nE4, color);
        }
        else if (index < nE4)
        {
            sub_00000001417EEF60(draw, p90 + index, 1, color);
        }
    }
    if (options->b6)
    {
        bcColor color(0.8f, 0.4f, 0.8f);
        if (m_mode == 0)
        {
            if (index == -1)
            {
                sub_00000001417EEF60(draw, p98, nE6, color);
            }
            else if (index < nE6)
            {
                sub_00000001417EEF60(draw, p98 + index, 1, color);
            }
        }
        else if (m_mode == 1)
        {
            int n = options->n14 - 1;
            sub_00000001417EF170(draw, n, color);
        }
    }
    if (options->bB)
    {
        bcColor color(0.4f, 0.8f, 0.4f);
        for (int i = m_kinematicCount; i < m_vertexCount; ++i)
        {
            short root = m_roots[i];
            if (root == -1 || root == i)
            {
                continue;
            }
#line 3954 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT(0 <= root && root < m_kinematicCount);
            __m128 a = sub_0000000141123AD0(m, m_positions[i]);
            __m128 b = sub_0000000141123AD0(m, m_positions[root]);
            draw->vf58(a, b, color);
        }
    }
}
