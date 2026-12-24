struct sub_00000001413022B0Strc
{
    char pad0[0x20];
    bool b20;
};

void sub_00000001451E3F00(sub_00000001413022B0Strc* p, int n);   // 0x00000001451E3F00

// 0x00000001451E4550
bool sub_00000001451E4550(sub_00000001413022B0Strc* p)
{
    sub_00000001451E3F00(p, 0);
    return p->b20;
}
