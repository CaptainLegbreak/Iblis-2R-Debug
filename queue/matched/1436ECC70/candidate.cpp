struct Src { float x; float y; };
struct Vec_1436ECC70
{
    int x, y;
    Vec_1436ECC70(int a, int b);   // 0x0000000140442DE0
};
struct Object_1436ECC70 { Vec_1436ECC70 get(Src tArg3); };
// 0x00000001436ECC70
Vec_1436ECC70 Object_1436ECC70::get(Src tArg3)
{
    return Vec_1436ECC70{ (int)tArg3.x, (int)tArg3.y };
}
