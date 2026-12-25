struct S { char base; char pad[7]; char f8; char pad2[0xf]; char f18; };
void sub_00000001431F1DC0(void* p);   // 0x00000001431F1DC0
void sub_0000000142AD86E0(void* p);   // 0x0000000142AD86E0
// 0x00000001431F1E80
void sub_00000001431F1E80(S* p)
{
    sub_00000001431F1DC0(&p->f18);
    sub_00000001431F1DC0(&p->f8);
    sub_0000000142AD86E0(p);
}
