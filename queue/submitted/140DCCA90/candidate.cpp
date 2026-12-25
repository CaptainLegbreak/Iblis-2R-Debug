// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_140DCCA90;
struct Object_140DCCA90
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

bool sub_0000000140ADED90(unsigned char, int);   // 0x0000000140ADED90

// 0x0000000140DCCA90
unsigned char sub_0000000140DCCA90(Object_140DCCA90* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return sub_0000000140ADED90(pArg1->n106, 1);
    case Byte(1):
        return sub_0000000140ADED90(pArg1->n106, 2);
    case Byte(2):
        return sub_0000000140ADED90(pArg1->n106, 4);
    }
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(false);
    return 0;
}
