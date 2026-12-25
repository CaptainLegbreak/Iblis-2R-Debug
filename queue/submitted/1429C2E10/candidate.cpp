struct S { char base; char pad1[15]; char f1; char pad2[15]; char f2; char pad3[15]; char f3; };
void sub_00000001429C6740(void* p);   // 0x00000001429C6740
void sub_00000001429C6680(void* p);   // 0x00000001429C6680
// 0x00000001429C2E10
void sub_00000001429C2E10(S* p)
{
    sub_00000001429C6740(&p->f1);
    sub_00000001429C6680(&p->f2);
    sub_00000001429C6680(&p->f3);
}
