// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Element_14298B600;
struct Object_142960550;
struct Object_142975130;
struct Object_142975130_1;
struct Object_142975130
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x50];
    unsigned char n60;                  // 0x60
};
struct Object_142975130_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

struct ImVector_14298B600
{
    Element_14298B600& operator[](int);   // 0x000000014298B600
    void* _unk0x00[1];
};
float sub_0000000142960550(Object_142960550*, float);   // 0x0000000142960550

// 0x0000000142975130
float sub_0000000142975130(Object_142975130* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 < 0)
    {
        nArg2 = pArg1->n0C;
    }
    return sub_0000000142960550((Object_142960550*)pArg1, nArg3 ? ((Object_142975130_1*)&((ImVector_14298B600*)(&pArg1->n60))->operator[](nArg2 + 1))->f04 - ((Object_142975130_1*)&((ImVector_14298B600*)(&pArg1->n60))->operator[](nArg2))->f04 : ((Object_142975130_1*)&((ImVector_14298B600*)(&pArg1->n60))->operator[](nArg2 + 1))->f00 - ((Object_142975130_1*)&((ImVector_14298B600*)(&pArg1->n60))->operator[](nArg2))->f00);
}
