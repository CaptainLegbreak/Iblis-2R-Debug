struct Buffer;
struct S { char base; char pad1[7]; char f2; char pad2[39]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_0000000145011A00(void* p);   // 0x0000000145011A00
// 0x0000000145011870
void sub_0000000145011870(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_0000000145011A00(p);
}
