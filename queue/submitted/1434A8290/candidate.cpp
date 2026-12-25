// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A8290;
struct Object_1434A8290
{
    int n00;                            // 0x00
};

void sub_00000001433D8930(void*, void*, int, int);   // 0x00000001433D8930
unsigned short sub_0000000143417180(void*, int);   // 0x0000000143417180

// 0x00000001434A8290
void* sub_00000001434A8290(Object_1434A8290* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143417180(pArg3, pArg1->n00);
    sub_00000001433D8930(pArg3, pArg2, pArg1->n00 + 1, nLocal1);
    return pArg2;
}
