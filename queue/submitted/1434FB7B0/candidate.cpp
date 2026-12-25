// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FB7B0;
struct Object_1434FB7B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001434FB6C0(void*);   // 0x00000001434FB6C0
void sub_00000001434FD270(void*);   // 0x00000001434FD270

// 0x00000001434FB7B0
void sub_00000001434FB7B0(Object_1434FB7B0* pArg1) noexcept
{
    sub_00000001434FD270(pArg1);
    sub_00000001434FB6C0(&pArg1->n08);
}
