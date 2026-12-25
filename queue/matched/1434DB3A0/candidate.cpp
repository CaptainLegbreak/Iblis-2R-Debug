// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434DB3A0;
struct Object_1434DB3A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void sub_00000001434DDF30(void*);   // 0x00000001434DDF30

// 0x00000001434DB3A0
void sub_00000001434DB3A0(Object_1434DB3A0* pArg1) noexcept
{
    if (pArg1->n08)
    {
        sub_00000001434DDF30(&pArg1->n00);
    }
}
