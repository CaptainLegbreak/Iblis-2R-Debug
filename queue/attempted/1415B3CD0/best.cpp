struct Rect { int x; int y; int w; int h; };
void* sub_000000014040D610(void* dst, int a, int b, int c, int d);   // 0x000000014040D610
// 0x00000001415B3CD0
void* sub_00000001415B3CD0(Rect* r, void* dst, float scale)
{
    sub_000000014040D610(dst, (int)((float)r->x * scale), (int)((float)r->y * scale), (int)((float)r->w * scale), (int)((float)r->h * scale));
    return dst;
}
