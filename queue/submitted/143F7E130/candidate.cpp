struct Buffer;
struct S { char base; char pad1[39]; char f3; char pad2[39]; char f2; char pad3[47]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
// 0x0000000143F7E130
void sub_0000000143F7E130(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    FreeBuffer(*(Buffer*)&p->f3);
    FreeBuffer(*(Buffer*)&p->base);
}
