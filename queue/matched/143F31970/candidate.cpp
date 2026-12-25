struct Buffer;
struct S { char base; char pad1[15]; char f2; char pad2[15]; char f1; };
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_0000000143F31780(void* p);   // 0x0000000143F31780
void sub_0000000141633890(void* p);   // 0x0000000141633890
// 0x0000000143F31970
void sub_0000000143F31970(S* p)
{
    FreeBuffer(*(Buffer*)&p->f1);
    sub_0000000143F31780(&p->f2);
    sub_0000000141633890(p);
}
