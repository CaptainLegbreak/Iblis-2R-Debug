// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FT_Err_Ok = 0,
};
struct Object_1416D6160;
struct Object_1416D6160_1;
struct Object_1416D6160_2;
struct Object_1416D6160_3;
struct Object_1416D6160_3
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_1416D6160_2
{
    char _unk0x00[0x10];
    Object_1416D6160_1* p10;                // 0x10
};
struct Object_1416D6160_1
{
    char _unk0x00[0x80];
    Object_1416D6160_3* p80;                // 0x80
};
struct Object_1416D6160
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_00000001416D7820(int);   // 0x00000001416D7820
void* sub_00000001416D78D0(int, float);   // 0x00000001416D78D0
void* sub_00000001416D7990(int);   // 0x00000001416D7990
int sub_00000001431F9DC0(void*, unsigned int, unsigned int);   // 0x00000001431F9DC0

// 0x00000001416D6160
void sub_00000001416D6160(int nArg1, int nArg2, Object_1416D6160* outMetrics)
{
#line 1065 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(outMetrics != nullptr);
    Object_1416D6160_1* pLocal1 = ((Object_1416D6160_2*)sub_00000001416D7990(nArg1))->p10;
    int nLocal2 = (int)sub_00000001416D78D0(nArg2, 1.0f);
    int ftSizeResult = sub_00000001431F9DC0(pLocal1, nLocal2, nLocal2);
#line 1070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(ftSizeResult == FT_Err_Ok);
    outMetrics->n00 = sub_00000001416D7820(pLocal1->p80->n24);
    outMetrics->n04 = sub_00000001416D7820(pLocal1->p80->n28);
    outMetrics->n08 = sub_00000001416D7820(pLocal1->p80->n2C);
    outMetrics->n0C = sub_00000001416D7820(pLocal1->p80->n30);
}
