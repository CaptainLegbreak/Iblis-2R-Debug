// The code of 0x0000000145011870 with other addresses and constants; the names are placeholders.
struct Buffer;
struct S { char base; char pad1[0xB87]; char f2; char pad2[39]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_0000000140743EA0(void* p);   // 0x0000000140743EA0
// iblis: differs the object is seen here through a placeholder type of this unit
// 0x0000000143F581E0
void sub_0000000143F581E0(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_0000000140743EA0(p);
}
