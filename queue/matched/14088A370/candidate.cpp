struct Object_14088A3C0;
size_t sub_000000014088B460(const char* s);   // 0x000000014088B460
long long sub_0000000140883D30(size_t n);   // 0x0000000140883D30
void* sub_000000014088A3C0(Object_14088A3C0* p, void* s, long long n);   // 0x000000014088A3C0
// 0x000000014088A370
void sub_000000014088A370(void* p, const char* s)
{
    sub_000000014088A3C0((Object_14088A3C0*)p, (void*)s, sub_0000000140883D30(sub_000000014088B460(s)));
}
