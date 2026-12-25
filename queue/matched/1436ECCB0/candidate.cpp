struct Src { int x; int y; };
struct Vec_1436ECCB0
{
    float x, y;
    Vec_1436ECCB0(float a, float b);   // 0x00000001405392F0
};
struct Object_1436ECCB0 { Vec_1436ECCB0 get(Src tArg3); };
// 0x00000001436ECCB0
Vec_1436ECCB0 Object_1436ECCB0::get(Src tArg3)
{
    return Vec_1436ECCB0{ (float)tArg3.x, (float)tArg3.y };
}
