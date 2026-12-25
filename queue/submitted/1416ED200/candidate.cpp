// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_1416ED200)(int);
struct Object_1416ED200;
struct Object_1416ED200
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};

extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern Fn_1416ED200 g_000000014ADC93D8;   // 0x000000014ADC93D8
int sub_00000001416DBF40(void*);   // 0x00000001416DBF40
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0

// 0x00000001416ED200
int sub_00000001416ED200(char* string)
{
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT(string != nullptr);
    int nLocal1 = 0;
    int nLocal2 = 0;
    while (*string)
    {
        if (*string == 10)
        {
            if (nLocal1 > nLocal2)
                nLocal2 = nLocal1;
            nLocal1 = 0;
            ++string;
        }
        else if (sub_00000001416ECBC0(string))
            string = (char*)((long long)string + g_000000014ADC9350);
        else
        {
            int nLocal3 = sub_00000001416DBF40(&string);
            Object_1416ED200* pLocal4 = (Object_1416ED200*)g_000000014ADC93D8(nLocal3);
            nLocal1 += pLocal4->n03;
        }
    }
    if (nLocal2 > nLocal1)
        nLocal1 = nLocal2;
    return nLocal1;
}
