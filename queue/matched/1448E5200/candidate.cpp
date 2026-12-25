struct Object_1448E84F0;
void Clear(void* p);   // 0x00000001448D9DE0
void sub_00000001448E84F0(Object_1448E84F0* a, Object_1448E84F0* b);   // 0x00000001448E84F0
// 0x00000001448E5200
void sub_00000001448E5200(void* a, void* b)
{
    if (b == a)
        return;
    Clear(a);
    sub_00000001448E84F0((Object_1448E84F0*)a, (Object_1448E84F0*)b);
}
