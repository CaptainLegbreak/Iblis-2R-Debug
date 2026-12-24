// Starting point from Iblis-2R, Release 0x1400E28B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct S3 { unsigned char b[3]; };
void sub_00000001400AC640(S3* s);

// 0x00000001404F8570
void sub_00000001404F8570(const S3* s)
{
    S3 t = *s;
    sub_00000001400AC640(&t);
}
