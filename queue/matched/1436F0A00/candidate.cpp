struct tagPOINT { long x, y; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(tagPOINT*);
struct Vec_1436F0A00
{
    float x, y;
    Vec_1436F0A00(float a, float b);   // 0x0000000140539270
};
// 0x00000001436F0A00
Vec_1436F0A00 sub_00000001436F0A00()
{
    tagPOINT pt;
    GetCursorPos(&pt);
    return Vec_1436F0A00{ (float)pt.x, (float)pt.y };
}
