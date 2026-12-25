// Asks a skill's requirements of a unit that passes the first check.
struct Object_140AE6460;
struct UNIT;

int sub_00000001409D7D60(UNIT* hUnit, unsigned char nType);   // 0x00000001409D7D60
// iblis: differs it returns a number, which is used here
int sub_0000000140AE6460(UNIT*, Object_140AE6460*);   // 0x0000000140AE6460

// 0x0000000140BFC4D0
int sub_0000000140BFC4D0(unsigned char nVersion, UNIT* hUnit, Object_140AE6460* pArg3)
{
    if (sub_00000001409D7D60(hUnit, 0))
    {
        return sub_0000000140AE6460(hUnit, pArg3);
    }
    else
    {
        return 0;
    }
}
