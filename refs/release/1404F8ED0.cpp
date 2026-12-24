// Starting point from Iblis-2R, Release 0x1400E3420 (another build of the same source): right about what the function does, not about Debug's exact form.
#pragma pack(push, 2)
struct sub_00000001400E3420Strc
{
    int n0;
    short n4;
};
#pragma pack(pop)

void sub_0000000140150390(sub_00000001400E3420Strc* p);

// 0x00000001404F8ED0
void sub_00000001404F8ED0(const sub_00000001400E3420Strc* p)
{
    sub_00000001400E3420Strc tCopy = *p;
    sub_0000000140150390(&tCopy);
}
