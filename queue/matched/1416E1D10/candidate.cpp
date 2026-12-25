// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416E1D10;
struct Object_1416E1D10_1;
struct Object_1416E1D10_2;
struct Object_1416E1D10
{
    int n00;                            // 0x00
};
struct Object_1416E1D10_1
{
    Object_1416E1D10* p00;              // 0x00
};
struct Object_1416E1D10_2
{
    int n00;                            // 0x00
};


// 0x00000001416E1D10
bool sub_00000001416E1D10(Object_1416E1D10_1* pArg1, Object_1416E1D10_2* pArg2)
{
    return pArg1->p00->n00 == pArg2->n00;
}
