// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694D90;
struct Object_143694D90_1;
struct Object_143694D90_2;
struct Object_143694D90_1
{
    void* _unk0x00[4];
};
struct Object_143694D90
{
    char _unk0x00[0x238];
    Object_143694D90_1 a238[1];
};
struct Object_143694D90_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
};


// 0x0000000143694D90
bool sub_0000000143694D90(Object_143694D90* pArg1, int nArg2)
{
    Object_143694D90_2* pLocal1 = (Object_143694D90_2*)(&pArg1->a238[nArg2]);
    return (pLocal1->p00 && pLocal1->p08 && pLocal1->n10 > pLocal1->n18) == false ? 0 : 1;
}
