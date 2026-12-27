// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90

// 0x0000000140DCCA90
unsigned char sub_0000000140DCCA90(D2GameStrc* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return IsFeatureAvailable(pArg1->gameVersion, 1);
    case Byte(1):
        return IsFeatureAvailable(pArg1->gameVersion, 2);
    case Byte(2):
        return IsFeatureAvailable(pArg1->gameVersion, 4);
    }
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(false);
    return 0;
}
