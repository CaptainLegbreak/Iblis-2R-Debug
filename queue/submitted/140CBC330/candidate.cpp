// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CBC330;
struct Object_140CBC330_1;
struct Object_140CBC330_2;
struct Object_140CBC330
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140CBC330_1
{
    Object_140CBC330_2* p00;            // 0x00
    Object_140CBC330* p08;              // 0x08
};
struct Object_140CBC330_2
{
    int n00;                            // 0x00
};

void sub_0000000140CB4860(void*, int, int, int, int);   // 0x0000000140CB4860

// 0x0000000140CBC330
void sub_0000000140CBC330(Object_140CBC330_1* pArg1, void* pArg2)
{
    sub_0000000140CB4860(pArg2, pArg1->p00->n00, pArg1->p08->n0C, pArg1->p08->n10, pArg1->p08->n14);
}
