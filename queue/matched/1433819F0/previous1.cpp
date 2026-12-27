// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433819F0;
struct Object_1433819F0_1;
struct Object_1433819F0_2;
struct Object_1433819F0_3;
struct Object_1433819F0
{
    Object_1433819F0_2* p00;            // 0x00
};
struct Object_1433819F0_1
{
    Object_1433819F0* p00;              // 0x00
};
struct Object_1433819F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1433819F0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x00000001433819F0
void* sub_00000001433819F0(Object_1433819F0_1* pArg1, int nArg2, void* pArg3)
{
    Object_1433819F0_3* pLocal1 = (Object_1433819F0_3*)pArg1->p00->p00;
    pArg1->p00->p00 = (Object_1433819F0_2*)(&pArg1->p00->p00->n10);
    pLocal1->n00 = nArg2;
    pLocal1->p08 = pArg3;
    return pLocal1;
}
