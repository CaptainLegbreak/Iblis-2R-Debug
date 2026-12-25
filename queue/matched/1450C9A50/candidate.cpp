// The code of 0x0000000145193880 with other addresses and constants; the names are placeholders.
struct Buffer;
struct S { char base; char pad1[0x177]; char f2; char pad2[47]; char f1; };
void sub_00000001450CE830(void* p);   // 0x00000001450CE830
void sub_00000001450CE830(Buffer& p);   // 0x00000001450CE830
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001450CE8D0(void* p);   // 0x00000001450CE8D0
// iblis: differs the object is seen here through a placeholder type of this unit
// 0x00000001450C9A50
void sub_00000001450C9A50(S* p)
{
    sub_00000001450CE830(&p->f1);
    sub_00000001450CE830(*(Buffer*)&p->f2);
    sub_00000001450CE8D0(p);
}
