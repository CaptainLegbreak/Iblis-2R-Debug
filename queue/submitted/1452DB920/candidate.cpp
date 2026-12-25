struct Buffer;
struct S { char base; char pad1[15]; char f2; char pad2[55]; char f1; };
void sub_000000014517B5E0(void* p);   // 0x000000014517B5E0
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_000000014517B7A0(void* p);   // 0x000000014517B7A0
// 0x00000001452DB920
void sub_00000001452DB920(S* p)
{
    sub_000000014517B5E0(&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_000000014517B7A0(p);
}
