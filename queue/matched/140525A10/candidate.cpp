// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14051F160;
struct UNIT;
struct Object_140525A10;
struct Object_140525A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    float f14;                          // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

void sub_000000014051F160(Object_14051F160*, UNIT*, UNIT*, float, int, int);   // 0x000000014051F160

// 0x0000000140525A10
void sub_0000000140525A10(void* pArg1, Object_140525A10* pArg2)
{
    if (pArg2->n10)
    {
        sub_000000014051F160((Object_14051F160*)pArg1, (UNIT*)pArg2->p00, (UNIT*)pArg2->p08, pArg2->f14, pArg2->n18, pArg2->n1C);
    }
}
