struct Buffer;
struct S { char base; char pad1[15]; char f3; char pad2[39]; char f2; char pad3[39]; char f1; };
void sub_00000001403A6F00(void* p);   // 0x00000001403A6F00
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_000000014529E660(void* p);   // 0x000000014529E660
// 0x000000014529DE30
void sub_000000014529DE30(S* p)
{
    sub_00000001403A6F00(&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_000000014529E660(&p->f3);
}
