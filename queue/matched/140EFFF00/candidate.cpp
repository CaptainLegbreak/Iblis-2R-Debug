// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_0000000140CC8440(void*, void*, int, int);   // 0x0000000140CC8440
int sub_0000000140CC8E00(void*, void*, int, int);   // 0x0000000140CC8E00
void sub_0000000140EFFE10(void*, int, unsigned char, int);   // 0x0000000140EFFE10
void sub_0000000140EFFE60(void*, void*);   // 0x0000000140EFFE60

// 0x0000000140EFFF00
unsigned char sub_0000000140EFFF00(void* pArg1, void* pet, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, int nArg8)
{
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);
    sub_0000000140EFFE10(pet, nArg6, nArg7, nArg8);
    if ((nArg5 == 1 ? sub_0000000140CC8E00(pArg1, pet, nArg3, nArg4) : sub_0000000140CC8440(pArg1, pet, nArg3, nArg4)) != 0)
    {
        sub_0000000140EFFE60(pArg1, pet);
        return 1;
    }
    return 0;
}
