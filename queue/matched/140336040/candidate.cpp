// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403359D0;
struct Object_140336040;
struct Object_140336040_1;
struct Object_140336040
{
    void* p00;                          // 0x00
    Object_140336040_1* p08;            // 0x08
};
struct Object_140336040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_00000001403359D0(Object_1403359D0*);   // 0x00000001403359D0
void* sub_0000000140336210(void*, void*, unsigned long long);   // 0x0000000140336210

// 0x0000000140336040
void sub_0000000140336040(Object_140336040* pArg1, void* pArg2)
{
    sub_0000000140336210(pArg2, pArg1->p00, (unsigned long long)(&pArg1->p08->n01));
    sub_00000001403359D0((Object_1403359D0*)pArg1);
}
