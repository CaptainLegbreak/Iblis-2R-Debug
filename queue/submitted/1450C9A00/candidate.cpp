// The code of 0x0000000145011870 with other addresses and constants; the names are placeholders.
struct Buffer;
struct S { char base; char pad1[0x177]; char f2; char pad2[39]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_00000001450CE8D0(void* p);   // 0x00000001450CE8D0
// iblis: differs the object is seen here through a placeholder type of this unit
// 0x00000001450C9A00
void sub_00000001450C9A00(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_00000001450CE8D0(p);
}
