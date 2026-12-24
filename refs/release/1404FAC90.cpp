// Starting point from Iblis-2R, Release 0x1400E5160 (another build of the same source): right about what the function does, not about Debug's exact form.
#pragma pack(push, 2)
struct sub_00000001400E5160Strc
{
    int n0;
    short n4;
};
#pragma pack(pop)

void sub_00000001404B9900(sub_00000001400E5160Strc* p);   // 0x00000001404B9900

// 0x00000001404FAC90
void sub_00000001404FAC90(const sub_00000001400E5160Strc* p)
{
    sub_00000001400E5160Strc tCopy = *p;
    sub_00000001404B9900(&tCopy);
}
