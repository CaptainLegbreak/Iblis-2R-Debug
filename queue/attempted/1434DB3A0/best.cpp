void sub_00000001434DDF30(void* p);   // 0x00000001434DDF30
struct S { char pad[8]; unsigned char flag; };
// 0x00000001434DB3A0
void sub_00000001434DB3A0(S* p)
{
    if (p->flag)
        sub_00000001434DDF30(p);
}
