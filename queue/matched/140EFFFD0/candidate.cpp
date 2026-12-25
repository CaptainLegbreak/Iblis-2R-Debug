// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_0000000140CC95C0(void*, void*, int, int, unsigned char, int, unsigned short);   // 0x0000000140CC95C0
// iblis: differs the result is used here
void sub_0000000140EFFE10(void*, int, unsigned char, int);   // 0x0000000140EFFE10
void sub_0000000140EFFE60(void*, void*);   // 0x0000000140EFFE60

// 0x0000000140EFFFD0
unsigned char sub_0000000140EFFFD0(void* pArg1, void* pet, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, unsigned char nArg8, int nArg9)
{
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);
    sub_0000000140EFFE10(pet, nArg7, nArg8, nArg9);
    if (sub_0000000140CC95C0(pArg1, pet, nArg3, nArg4, nArg6, nArg5, 4))
    {
        sub_0000000140EFFE60(pArg1, pet);
        return 1;
    }
    return 0;
}
