// Starting point from Iblis-2R, Release 0x1400E3800 (another build of the same source): right about what the function does, not about Debug's exact form.
#pragma pack(push, 1)
struct S17 { void* a; void* b; unsigned char c; };
#pragma pack(pop)
void sub_0000000140160910(S17* s);

// 0x00000001404F9150
void sub_00000001404F9150(const S17* s)
{
    S17 t = *s;
    sub_0000000140160910(&t);
}
