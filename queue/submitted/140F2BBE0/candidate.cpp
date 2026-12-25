// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0860;
struct UNIT;
struct Object_140F2BBE0;
struct Object_140F2BBE0_1;
struct Object_140F2BBE0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140F2BBE0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860

// 0x0000000140F2BBE0
int sub_0000000140F2BBE0(void* pArg1, Object_140F2BBE0_1* pArg2)
{
    Object_140F2BBE0* pLocal1 = (Object_140F2BBE0*)pArg1;
    return sub_0000000140DA0860((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 333));
}
