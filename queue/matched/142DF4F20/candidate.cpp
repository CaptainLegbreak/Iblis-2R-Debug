// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF4F20;
struct Object_142DF4F20
{
    char _unk0x00[0x610];
    unsigned char n610;                 // 0x610
    unsigned char n611;                 // 0x611
};

void sub_0000000142DF44C0(void*, void*);   // 0x0000000142DF44C0

// 0x0000000142DF4F20
void sub_0000000142DF4F20(Object_142DF4F20* pArg1, void* pArg2)
{
    sub_0000000142DF44C0(pArg1, pArg2);
    pArg1->n610 = 0;
    pArg1->n611 = 0;
}
