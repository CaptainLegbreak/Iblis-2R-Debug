// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;

int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8C70(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8C70
void sub_0000000140EFFE10(void*, int, unsigned char, int);   // 0x0000000140EFFE10
void sub_0000000140EFFE60(void*, void*);   // 0x0000000140EFFE60

// 0x0000000140F00170
unsigned char sub_0000000140F00170(D2GameStrc* pArg1, UNIT* pet, UNIT* target, int nArg4, int nArg5, unsigned char nArg6, int nArg7)
{
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet && target);
    sub_0000000140EFFE10(pet, nArg5, nArg6, nArg7);
    if ((nArg4 == 1 ? sub_0000000140CC8C70(pArg1, pet, target, 4) : sub_0000000140CC8380(pArg1, pet, target, 4)) != 0)
    {
        sub_0000000140EFFE60(pArg1, pet);
        return 1;
    }
    return 0;
}
