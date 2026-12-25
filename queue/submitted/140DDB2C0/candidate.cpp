// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DDB2C0;
struct UNIT;
struct Object_140DDB2C0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    short n1C;                              // 0x1C
    short n1E;                              // 0x1E
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A40370(void*);   // 0x0000000140A40370
int sub_0000000140A40620(UNIT*);   // 0x0000000140A40620
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x0000000140DDB2C0
void* sub_0000000140DDB2C0(Object_140DDB2C0* pArg1, UNIT* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = sub_0000000140A40370(pArg2);
    pArg1->n0C = sub_0000000140A40620(pArg2);
    pArg1->n10 = UNITS_GetUnitMode((UNIT const*)pArg2);
    pArg1->n14 = sub_0000000140A43D20(pArg2);
    pArg1->n18 = sub_0000000140A3F330(pArg2);
    pArg1->n1C = UNITS_GetXPosition(pArg2);
    pArg1->n1E = UNITS_GetYPosition(pArg2);
    return pArg1;
}
