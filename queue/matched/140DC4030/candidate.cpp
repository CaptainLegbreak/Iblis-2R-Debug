// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC4030;
struct Object_140DC4030_1;
struct Object_140DC4030_2;
struct Object_140DC4030_3;
struct UNIT;
#pragma pack(push, 1)
struct Object_140DC4030_3
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)
struct Object_140DC4030_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140DC4030_1
{
    char _unk0x00[0x10];
    Object_140DC4030_2* p10;                // 0x10
};
struct Object_140DC4030
{
    Object_140DC4030_1* p00;                // 0x00
    Object_140DC4030_3** p08;               // 0x08
    UNIT** p10;                             // 0x10
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140DC4030
bool sub_0000000140DC4030(Object_140DC4030* pArg1)
{
    return pArg1->p00->p10 && pArg1->p00->p10->n00 == (*pArg1->p08)->n01 && pArg1->p00->p10->n08 == UnitGetIdEx(*pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xC41);
}
