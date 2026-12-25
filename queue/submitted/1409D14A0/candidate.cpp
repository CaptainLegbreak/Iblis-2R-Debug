// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_1409D14A0
{
    int n00;                            // 0x00
};
struct Object_1409D14A0_1
{
    int n00;                            // 0x00
};


// 0x00000001409D14A0
void sub_00000001409D14A0(Object_1409D14A0* pArg1, Object_1409D14A0_1* pArg2)
{
    int nLocal1 = pArg1->n00;
    int nLocal2 = pArg2->n00;
    pArg1->n00 = (nLocal1 - nLocal2) * 80;
    pArg2->n00 = (nLocal2 + nLocal1) * 80 >> 1;
}
