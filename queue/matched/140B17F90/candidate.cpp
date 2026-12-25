// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B17F90;
struct Object_140B17F90_1;
struct Object_140B17F90_2;
struct Object_140B17F90_3;
struct Object_140B17F90
{
    Object_140B17F90_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140B17F90_1
{
    void* p00;                          // 0x00
};
struct Object_140B17F90_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B17F90_3
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
};


// 0x0000000140B17F90
void sub_0000000140B17F90(Object_140B17F90_3* pArg1, Object_140B17F90* pArg2, Object_140B17F90_1* pArg3)
{
    pArg2->p00 = (Object_140B17F90_2*)pArg3->p00;
    pArg2->p08 = pArg3;
    pArg3->p00 = pArg2;
    pArg2->p00->p08 = pArg2;
    ++pArg1->n18;
}
