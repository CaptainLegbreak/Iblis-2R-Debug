// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452F58A0_1;
struct Object_1452F5310;
struct Object_1452F5310
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

void sub_00000001452F58A0(long long*, Object_1452F58A0_1*);   // 0x00000001452F58A0

// 0x00000001452F5310
void* sub_00000001452F5310(Object_1452F5310* pArg1, void* pArg2)
{
    pArg1->n00 = 0x7B2;
    pArg1->n04 = 1;
    pArg1->n08 = 1;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    sub_00000001452F58A0((long long*)pArg2, (Object_1452F58A0_1*)pArg1);
    return pArg1;
}
