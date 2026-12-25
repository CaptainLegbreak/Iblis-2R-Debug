struct Buffer;
struct S { char base; char pad1[7]; char f2; char pad2[47]; char f1; };
void sub_00000001451B5EE0(void* p);   // 0x00000001451B5EE0
void FreeBuffer(Buffer& p);   // 0x0000000140335510
void sub_00000001452125C0(void* p);   // 0x00000001452125C0
// 0x00000001452123E0
void sub_00000001452123E0(S* p)
{
    sub_00000001451B5EE0(&p->f1);
    FreeBuffer(*(Buffer*)&p->f2);
    sub_00000001452125C0(p);
}
