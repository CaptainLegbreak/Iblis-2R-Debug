// iblis: std:c++17
#include <xmmintrin.h>

struct Key_1414A17B0
{
    unsigned short a00[2];              // 0x00
};
struct Polytope_14185B6C0
{
    void sub_000000014185B6C0(__m128 tHalfSize);   // 0x000000014185B6C0
    void* p00;                          // 0x00
};
struct Pair_1414A17B0
{
    Key_1414A17B0 t00;                  // 0x00
    Polytope_14185B6C0 t08;             // 0x08
};
struct Iterator_1414D5310
{
    bool operator!=(const Iterator_1414D5310& tOther) const;   // 0x00000001414C48A0
    Pair_1414A17B0* operator->() const;   // 0x00000001414C6360
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct MapBase_1414D5310
{
    Iterator_1414D5310 sub_00000001414D5310(const Key_1414A17B0& tKey);   // 0x00000001414D5310
    Iterator_1414D5310 sub_00000001414D4AE0();   // 0x00000001414D4AE0
    Polytope_14185B6C0& operator[](const Key_1414A17B0& tKey);   // 0x00000001414C4DB0
};
struct Map_1414A17B0 : MapBase_1414D5310
{
};
struct MemoryTag_140947140
{
    MemoryTag_140947140(const char* szName, const char* szGroup);   // 0x0000000140947140
    ~MemoryTag_140947140();             // 0x0000000140948F80
    char a00[1];                        // 0x00
};
struct Shapes_1414A17B0
{
    Polytope_14185B6C0* sub_00000001414A17B0(unsigned short nWidth, unsigned short nHeight);
    float sub_0000000141119D30() const;   // 0x0000000141119D30
    char _unk0x00[0xA0];
    Map_1414A17B0 tA0;                  // 0xA0
};
__m128 __vectorcall bcVecSet(float x, float y, float z, float w);   // 0x00000001408A7690

// 0x00000001414A17B0
Polytope_14185B6C0* Shapes_1414A17B0::sub_00000001414A17B0(unsigned short nWidth, unsigned short nHeight)
{
    unsigned short aKey[2];
    unsigned short (&tKey)[2] = aKey;
    tKey[0] = nWidth;
    tKey[1] = nHeight;
    Iterator_1414D5310 it = tA0.sub_00000001414D5310((Key_1414A17B0&)aKey);
    if (it != tA0.sub_00000001414D4AE0())
    {
        return &it->t08;
    }
    else
    {
        float fHalfWidth = 10.0f * nWidth * 0.5f;
        float fHalfHeight = 10.0f * nHeight * 0.5f;
        Polytope_14185B6C0& tPolytope = tA0[(Key_1414A17B0&)aKey];
        const float fScale = 1.29999995f;
        MemoryTag_140947140 tTag("SimWorld Polytope Data", "Physics");
        tPolytope.sub_000000014185B6C0(bcVecSet(fHalfWidth * 1.29999995f, sub_0000000141119D30(), fHalfHeight * 1.29999995f, 0.0f));
        return &tPolytope;
    }
}
