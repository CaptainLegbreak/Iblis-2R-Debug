// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListExStrc;
struct UNIT;
struct Object_140915D10;
struct Object_140915D10
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140915D10
void* sub_0000000140915D10(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_140915D10* pLocal1 = (Object_140915D10*)UNITS_GetStatListEx((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return &pLocal1->nD8;
}
