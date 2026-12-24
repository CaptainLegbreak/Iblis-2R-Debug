void sub_00000001403873D0(void* p); // 0x00000001403873D0

struct Obj_140C3F320 { char a[0x18]; char b[0x18]; };

// 0x0000000140948F40
void sub_0000000140948F40(Obj_140C3F320* p)
{
    sub_00000001403873D0(p->b);
    sub_00000001403873D0(p->a);
}
