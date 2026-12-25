// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073C870;
struct Object_14073CDF0;
struct Object_14073CDF0
{
    char _unk0x00[0x21];
    unsigned char n21;                  // 0x21
};

struct Object_14073C9C0
{
    void sub_000000014073C9C0();   // 0x000000014073C9C0
    void* _unk0x00[1];
};
void sub_0000000140537030();   // 0x0000000140537030
void sub_000000014073C870(Object_14073C870*);   // 0x000000014073C870

// 0x000000014073CDF0
void sub_000000014073CDF0(Object_14073CDF0* pArg1)
{
    sub_0000000140537030();
    if (pArg1->n21)
    {
        ((Object_14073C9C0*)pArg1)->sub_000000014073C9C0();
        pArg1->n21 = 0;
        return;
    }
    sub_000000014073C870((Object_14073C870*)pArg1);
    ((Object_14073C9C0*)pArg1)->sub_000000014073C9C0();
}
