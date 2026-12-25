void* sub_00000001406817B0(void* p);   // 0x00000001406817B0
void sub_000000014066D330(void* b, void* c, void* r8);   // 0x000000014066D330
// 0x00000001406825B0
void sub_00000001406825B0(void* a, void* b, void* c, unsigned char unused)
{
    sub_000000014066D330(b, c, sub_00000001406817B0(a));
}
