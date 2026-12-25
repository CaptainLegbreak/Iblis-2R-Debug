// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409A3DB0;
struct Object_1409A3DB0_1;
struct Object_1409A3DB0_2;
struct Object_1409A3DB0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1409A3DB0_1
{
    int n00;                            // 0x00
};
struct Object_1409A3DB0_2
{
    Object_1409A3DB0_1* p00;            // 0x00
};


// 0x00000001409A3DB0
bool sub_00000001409A3DB0(Object_1409A3DB0_2* pArg1, Object_1409A3DB0* pArg2)
{
    return pArg2->n0C < pArg1->p00->n00;
}
