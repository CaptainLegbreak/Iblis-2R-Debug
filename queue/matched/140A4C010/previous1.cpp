// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct Object_140A4C010;
struct Object_140A4C010
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
    char _unk0x66[0x1];
    unsigned char n67;                      // 0x67
    unsigned char n68;                      // 0x68
};

int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140A4C010
int sub_0000000140A4C010(int nArg1, Object_140A4C010* pArg2, void* pArg3)
{
    if (!pArg2)
        return nArg1;
    if (pArg2->n67 != 255)
    {
        if (pArg3 && pArg2->n67 == UNITS_GetUnitClassId((Object_1409F3E10*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x92A))
            nArg1 = nArg1 > pArg2->n68 ? nArg1 : pArg2->n68;
        else
            nArg1 = nArg1 > pArg2->n65 ? nArg1 : pArg2->n65;
    }
    else
        nArg1 = nArg1 > pArg2->n65 ? nArg1 : pArg2->n65;
    return nArg1;
}
