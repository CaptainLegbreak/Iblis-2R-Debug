struct S { char pad[4]; unsigned char flag : 1; };
// 0x0000000142E1D1A0
void sub_0000000142E1D1A0(S* p, unsigned char value)
{
    p->flag = value;
}
