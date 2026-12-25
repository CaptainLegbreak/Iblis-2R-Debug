// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140BC9360;
struct Object_140BC9360_1;
struct Object_140BC9360_2;
struct Object_140BC9360
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140BC9360_1
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
};
struct Object_140BC9360_2
{
    void* p00;                          // 0x00
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0

// 0x0000000140BC9360
void* sub_0000000140BC9360(Object_140BC9360_1* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_140BC9360*)UnitGetPlayerInfo((UNIT*)pArg2))->n40;
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)pArg1->n104 << 3;
    return ((Object_140BC9360_2*)((char*)pLocal1 + nLocal2))->p00;
}
