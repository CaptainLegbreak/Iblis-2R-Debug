// The code of 0x0000000145011870 with other addresses and constants; the names are placeholders.
struct Buffer;
struct S { char base; char pad1[0x17F]; char f2; char pad2[39]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// 0x0000000140366F80
void sub_0000000140366F80(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_00000001415B5CC0(p);
}
