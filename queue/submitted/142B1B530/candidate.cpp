// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B16D70_Arg1;
struct Object_142B16D70_Arg3;
struct Object_142B1B530;
struct Object_142B1B530_1;
struct Object_142B1B530_2;
struct Object_142B1B530_3;
struct Object_142B1B530_4;
struct Object_142B1B530_5;
struct Object_142B1B530_6;
struct Object_142B16D70_Arg3
{
    char _unk0x00[0xC];
};
struct Object_142B16D70_Arg1
{
    char _unk0x00[0xC];
};
struct Object_142B1B530_6
{
    unsigned char n00;                      // 0x00
};
struct Object_142B1B530_5
{
    unsigned char n00;                      // 0x00
};
struct Object_142B1B530_4
{
    unsigned char n00;                      // 0x00
};
struct Object_142B1B530_3
{
    unsigned char n00;                      // 0x00
};
struct Object_142B1B530_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142B1B530_1
{
    Object_142B1B530* p00;                  // 0x00
    float* p08;                             // 0x08
    Object_142B1B530_2* p10;                // 0x10
    Object_142B1B530_3* p18;                // 0x18
    float* p20;                             // 0x20
    Object_142B1B530_4* p28;                // 0x28
    Object_142B1B530_5* p30;                // 0x30
    Object_142B1B530_6* p38;                // 0x38
};
struct Object_142B1B530
{
    unsigned char n00;                      // 0x00
};

void sub_0000000142B16D70(Object_142B16D70_Arg1, float, Object_142B16D70_Arg3, void*);   // 0x0000000142B16D70

// 0x0000000142B1B530
void sub_0000000142B1B530(Object_142B1B530_1* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142B16D70(*(Object_142B16D70_Arg1*)(&pArg1->p00->n00), *pArg1->p08, *(Object_142B16D70_Arg3*)(&pArg1->p10->n00), pArg3);
    sub_0000000142B16D70(*(Object_142B16D70_Arg1*)(&pArg1->p18->n00), *pArg1->p20, *(Object_142B16D70_Arg3*)(&pArg1->p28->n00), pArg3);
    sub_0000000142B16D70(*(Object_142B16D70_Arg1*)(&pArg1->p30->n00), *pArg1->p20, *(Object_142B16D70_Arg3*)(&pArg1->p28->n00), pArg3);
    sub_0000000142B16D70(*(Object_142B16D70_Arg1*)(&pArg1->p38->n00), *pArg1->p20, *(Object_142B16D70_Arg3*)(&pArg1->p10->n00), pArg3);
}
