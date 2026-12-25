// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFC0C0;
struct Object_140CFC0C0_1;
struct Object_140CFC0C0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140CFC0C0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_0000000140D0C060(void*, void*);   // 0x0000000140D0C060

// 0x0000000140CFC0C0
void* sub_0000000140CFC0C0(Object_140CFC0C0_1* pArg1, void* pArg2, Object_140CFC0C0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140CFC0C0*)(&pArg3->n18), pArg1 = (Object_140CFC0C0_1*)(&pArg1->n18))
    {
        sub_0000000140D0C060(pArg3, pArg1);
    }
    return pArg3;
}
