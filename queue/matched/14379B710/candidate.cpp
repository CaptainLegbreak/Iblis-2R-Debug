extern void* g_000000014826EFC0;   // 0x000000014826EFC0
void sub_000000014379D8E0(void*, void*, void*, const char*, const float&, const float&);   // 0x000000014379D8E0
// iblis: differs two numbers by reference
struct Vec2 { float x, y; };
// 0x000000014379B710
void sub_000000014379B710(void* pArg1, void* pArg2, Vec2* pArg3)
{
    sub_000000014379D8E0(pArg1, pArg2, g_000000014826EFC0, "bcVec2", pArg3->x, pArg3->y);
}
