// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140A6A180;
struct Object_140A6A180
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140A6A180
void* sub_0000000140A6A180(Object_140A6A180* pArg1, void* pArg2)
{
    pArg1->n00 = UnitGetMode((UNIT const*)pArg2);
    pArg1->n04 = sub_0000000140A43D20((UNIT*)pArg2);
    pArg1->n08 = (unsigned short)UnitGetGameX((UNIT*)pArg2);
    pArg1->n0A = (unsigned short)UnitGetGameY((UNIT*)pArg2);
    pArg1->n0C = sub_0000000140A3F330((UNIT*)pArg2);
    return pArg1;
}
