struct sub_0000000140496130Strc
{
    char pad0[0x168];
    bool b168;
};

void sub_0000000140FB3A10(sub_0000000140496130Strc* p);   // 0x0000000140FB3A10

// 0x0000000140FB37E0
void sub_0000000140FB37E0(sub_0000000140496130Strc* p)
{
    if (p->b168)
    {
        sub_0000000140FB3A10(p);
        p->b168 = false;
    }
}
