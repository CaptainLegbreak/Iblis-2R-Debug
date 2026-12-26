struct Point_1436ECDA0
{
    int x, y;
};
struct Rect_1436ECDA0
{
    int left, top, right, bottom;
};
struct Vec_1436ECCB0
{
    float x, y;
    Vec_1436ECCB0(float a, float b);   // 0x00000001405392F0
};
struct Object_1436ECDA0
{
    Vec_1436ECCB0 sub_00000001436ECDA0(Point_1436ECDA0 tPoint);
};
extern "C" __declspec(dllimport) int __stdcall AdjustWindowRectEx(Rect_1436ECDA0*, unsigned int, int, unsigned int);

// 0x00000001436ECDA0
Vec_1436ECCB0 Object_1436ECDA0::sub_00000001436ECDA0(Point_1436ECDA0 tPoint)
{
    Rect_1436ECDA0 tRect = {0, 0, tPoint.x, tPoint.y};
    AdjustWindowRectEx(&tRect, 0xCF0000, 0, 0x300);
    return Vec_1436ECCB0{(float)(tRect.right - tRect.left), (float)(tRect.bottom - tRect.top)};
}
