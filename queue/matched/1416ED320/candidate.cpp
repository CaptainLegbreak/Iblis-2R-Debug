// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_1416ED320)(int);
struct Object_1416ED320;
struct Object_1416ED320
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};

extern long long g_000000014ADC9350;   // 0x000000014ADC9350
extern Fn_1416ED320 g_000000014ADC93D8;   // 0x000000014ADC93D8
int sub_00000001416DBF40(void*);   // 0x00000001416DBF40
bool sub_00000001416ECBC0(void*);   // 0x00000001416ECBC0

// 0x00000001416ED320
int sub_00000001416ED320(char* string)
{
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT(string != nullptr);
    int nLocal1 = 0;
    while (*string && *string != 10)
    {
        if (sub_00000001416ECBC0(string))
            string = (char*)((long long)string + g_000000014ADC9350);
        else
        {
            int nLocal2 = sub_00000001416DBF40(&string);
            Object_1416ED320* pLocal3 = (Object_1416ED320*)g_000000014ADC93D8(nLocal2);
            nLocal1 += pLocal3->n03;
        }
    }
    return nLocal1;
}
