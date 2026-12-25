// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444ADFF0;
struct Object_1444ADFF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001444ADFD0(int, int);   // 0x00000001444ADFD0

// 0x00000001444ADFF0
void sub_00000001444ADFF0(Object_1444ADFF0* pArg1)
{
    int nLocal1 = pArg1->n04 - pArg1->n00 + 1 >> 1;
    int nLocal2 = pArg1->n0C - pArg1->n08 + 1 >> 1;
    sub_00000001444ADFD0(nLocal1, nLocal2);
}
