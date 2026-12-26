// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include <intrin.h>

struct Object_14101FBF0;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_14106FA40;
struct Object_14106FA40_1;
struct D2Record141374A40Strc;

struct Vector3_141112AD0
{
    float x;
    float y;
    float z;
};
struct Matrix_141112AD0
{
    __m128 tRight;
    __m128 tUp;
    __m128 tForward;
    __m128 tPosition;
};
struct Params_141112AD0
{
    float fScale;                       // 0x00
    Vector3_141112AD0 tCenter;          // 0x04
    unsigned char tRotation;            // 0x10
};
struct Renderer
{
    static Renderer& GetInstance();   // 0x0000000142B78350
};

Vector3_141112AD0 operator-(const Vector3_141112AD0&, const Vector3_141112AD0&);   // 0x000000014101FBF0
// iblis: differs an operator
bool sub_000000014112A4C0(void*);   // 0x000000014112A4C0
void* sub_0000000142B83AE0(void*);   // 0x0000000142B83AE0
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
struct Vector3_14046D2F0;
__m128 sub_000000014046D2F0(const Vector3_14046D2F0*);   // 0x000000014046D2F0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 bcSelect(__m128, __m128, __m128);   // 0x00000001411238B0
// iblis: differs three vectors by value
__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs two vectors by value
void* sub_00000001411337C0(void*);   // 0x00000001411337C0
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs two vectors by value
void sub_000000014106FA40(Object_14106FA40*, Object_14106FA40_1*);   // 0x000000014106FA40
void* sub_00000001410C6810(void*, void*);   // 0x00000001410C6810
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540

// 0x0000000141112AD0
void sub_0000000141112AD0(void* pArg1, int nArg2, void* pArg3, Params_141112AD0* pArg4)
{
    Matrix_141112AD0 tWorld = *(const Matrix_141112AD0*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
    if (sub_000000014112A4C0(&pArg4->tRotation))
    {
        Vector3_141112AD0 tCamera = *(const Vector3_141112AD0*)sub_0000000141024A70(sub_0000000142B83AE0(&Renderer::GetInstance()));
        Vector3_141112AD0 tOffset = tCamera - pArg4->tCenter;
        __m128 tDelta = sub_000000014046D2F0((const Vector3_14046D2F0*)&tOffset);
        __m128 tMask = { -__builtin_nanf("0x3fffff"), 0.0f, -__builtin_nanf("0x3fffff"), 0.0f };
        __m128 tScale = bcSelect(tMask, __m128(sub_0000000141123A60(pArg4->fScale)), _mm_set1_ps(1.0f));
        tWorld.tPosition = sub_000000014046D1B0(*(const __m128*)sub_00000001411337C0(&pArg4->tRotation), sub_0000000141123870(tDelta, tScale));
        sub_000000014106FA40((Object_14106FA40*)pArg3, (Object_14106FA40_1*)&tWorld);
    }
    else
    {
        sub_00000001410C6810(&pArg4->tRotation, &tWorld.tPosition);
    }
}
