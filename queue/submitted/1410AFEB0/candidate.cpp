// iblis: std:c++17

struct Vector3_1410AFEB0
{
    float x, y, z;                      // 0x00
};
struct Vector2_1410AFEB0
{
    float x, y;                         // 0x00
};
struct alignas(16) Matrix_1411235E0
{
    float a00[16];                      // 0x00
};
struct Line_1410CA410
{
    Vector3_1410AFEB0 t00;              // 0x00
    Vector3_1410AFEB0 t0C;              // 0x0C
    Vector3_1410AFEB0 tColor;           // 0x18
};
struct Plane_1410CA580
{
    Vector2_1410AFEB0 t00;              // 0x00
    Vector3_1410AFEB0 tColor;           // 0x08
};
struct Renderer
{
    static Renderer* GetInstance();     // 0x0000000142B78350
    void sub_00000001410CA410(const Matrix_1411235E0& tWorld, const Line_1410CA410& tLine, int nMode);   // 0x00000001410CA410
    void sub_00000001410CA580(const Matrix_1411235E0& tWorld, const Plane_1410CA580& tPlane, int nMode);   // 0x00000001410CA580
};
extern const Matrix_1411235E0 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs written as the class that the calls show
Vector3_1410AFEB0 sub_00000001411104E0(float fScale, const Vector3_1410AFEB0& tVector);   // 0x00000001411104E0
// iblis: differs written as the class that the calls show
Vector3_1410AFEB0 sub_000000014106B7E0(const Vector3_1410AFEB0& tLeft, const Vector3_1410AFEB0& tRight);   // 0x000000014106B7E0
// iblis: differs written as the class that the calls show
Matrix_1411235E0 sub_00000001411235E0(const Vector3_1410AFEB0& tOffset);   // 0x00000001411235E0
// iblis: differs written as the class that the calls show

// 0x00000001410AFEB0
void sub_00000001410AFEB0(const Vector3_1410AFEB0& tFrom, const Vector3_1410AFEB0& tSize, const Vector3_1410AFEB0& tColor)
{
    Matrix_1411235E0 tWorld = sub_00000001411235E0(sub_000000014106B7E0(tFrom, sub_00000001411104E0(0.5f, tSize)));
    Line_1410CA410 tLine;
    tLine.tColor = tColor;
    tLine.t00 = tFrom;
    tLine.t0C = sub_000000014106B7E0(tFrom, tSize);
    Renderer::GetInstance()->sub_00000001410CA410(g_000000014826EF50, tLine, 0);
    Plane_1410CA580 tPlane;
    tPlane.tColor = tColor;
    tPlane.t00 = Vector2_1410AFEB0{ tSize.x * 0.5f, tSize.z * 0.5f };
    Renderer::GetInstance()->sub_00000001410CA580(tWorld, tPlane, 0);
}
