// A global's dynamic initializer, written as a plain function: g_0000000149DCCDB0 = sub_000000014299A8B0(red).
// iblis: std:c++17

struct ImVec4
{
    ImVec4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW)
    {
    }

    float x;
    float y;
    float z;
    float w;
};

int sub_000000014299A8B0(ImVec4* pColor);   // 0x000000014299A8B0
extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0

// 0x00000001402B9AE0
void sub_00000001402B9AE0()
{
    ImVec4 tColor(1.0f, 0.0f, 0.0f, 1.0f);
    g_0000000149DCCDB0 = sub_000000014299A8B0(&tColor);
}
