void* sub_00000001413B62B0(void* p);   // 0x00000001413B62B0
void sub_00000001412D3050(void* a, void* b);   // 0x00000001412D3050
// 0x000000014119CE50
void sub_000000014119CE50(void* a, void* b)
{
    void* x = sub_00000001413B62B0(a);
    void* y = sub_00000001413B62B0(b);
    sub_00000001412D3050(x, y);
}
