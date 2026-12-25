void* sub_00000001403C2E20(void* p);   // 0x00000001403C2E20
void* sub_00000001403C2A10(void* p);   // 0x00000001403C2A10
void sub_0000000142B6BDA0(void* a, void* b, void* c);   // 0x0000000142B6BDA0
// 0x0000000142B6BE10
void sub_0000000142B6BE10(void* a, void* b)
{
    void* x = sub_00000001403C2E20(a);
    void* y = sub_00000001403C2A10(a);
    sub_0000000142B6BDA0(y, x, b);
}
