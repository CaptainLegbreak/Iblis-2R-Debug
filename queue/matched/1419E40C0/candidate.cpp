// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

struct LootFilterString;
struct Object_1419E8F50;
struct Object_1419E8F50
{
    char _unk0x00[0x80];
    float f80;                              // 0x80
    float f84;                              // 0x84
    unsigned char n88;                      // 0x88
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void sub_00000001419E3ED0(void*, float);   // 0x00000001419E3ED0
void sub_00000001419E4CA0(void*);   // 0x00000001419E4CA0
void sub_00000001419E8F50(Object_1419E8F50*, int);   // 0x00000001419E8F50
double sub_0000000143AF0230(void*);   // 0x0000000143AF0230

// 0x00000001419E40C0
void sub_00000001419E40C0(Object_1419E8F50* pArg1, char* pArg2)
{
    if ((isdigit(*pArg2) || sub_0000000143AF0230(pArg2) != 0.0) && pArg1->f80 != pArg1->f84)
    {
        float fLocal1 = (float)sub_0000000143AF0230(pArg2);
        fLocal1 = *(float*)sub_0000000140539080(&fLocal1, &pArg1->f80, &pArg1->f84);
        sub_00000001419E3ED0(pArg1, fLocal1);
    }
    else
        sub_0000000140387B90((LootFilterString*)(&pArg1->n88), pArg2);
    sub_00000001419E4CA0(pArg1);
    sub_00000001419E8F50(pArg1, 0x10000);
}
