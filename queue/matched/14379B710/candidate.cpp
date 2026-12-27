extern void* g_000000014826EFC0;   // 0x000000014826EFC0
void sub_000000014379D8E0(void*, void*, void*, const char*, const float&, const float&);   // 0x000000014379D8E0
// iblis: differs two numbers by reference
struct Vec2 { float x, y; };
// 0x000000014379B710
void sub_000000014379B710(void* dst, void* dstLen, Vec2* v)
{
    sub_000000014379D8E0(dst, dstLen, g_000000014826EFC0, "bcVec2", v->x, v->y);
}
