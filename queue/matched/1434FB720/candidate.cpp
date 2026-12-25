// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FB720;
struct Object_1434FB720
{
    unsigned char n00;                  // 0x00
};

void sub_00000001434FB6C0(void*);   // 0x00000001434FB6C0
void sub_00000001434FE4D0(void*);   // 0x00000001434FE4D0

// 0x00000001434FB720
void sub_00000001434FB720(Object_1434FB720* pArg1) noexcept
{
    sub_00000001434FE4D0(pArg1);
    sub_00000001434FB6C0(&pArg1->n00);
}
