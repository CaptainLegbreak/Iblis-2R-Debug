// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E6D90;
struct Object_1436E6D90_1;
struct Object_1436E6D90_2;
struct Object_1436E6D90_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1436E6D90
{
    Object_1436E6D90_1 a00[1];
};
struct Object_1436E6D90_2
{
    unsigned char n00;                  // 0x00
};


// 0x00000001436E6D90
void sub_00000001436E6D90(Object_1436E6D90* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1->a00[nLocal1].n00 = ((Object_1436E6D90_2*)((char*)pArg2 + nLocal1))->n00;
        pArg1->a00[nLocal1].n01 = 0;
    }
}
