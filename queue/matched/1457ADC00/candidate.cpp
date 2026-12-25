// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_1457ADC00;
struct Object_1457ADC00_1;
struct Object_1457ADC00_2;
struct Object_1457ADC00
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    double f20;                         // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_1457ADC00_1
{
    void* p00;                          // 0x00
};
struct Object_1457ADC00_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
void sub_00000001457ADE10(void*, void*);   // 0x00000001457ADE10

// 0x00000001457ADC00
void* sub_00000001457ADC00(Object_1457ADC00* pArg1, void* pArg2)
{
    ++pArg1->n00;
    pArg1->p08 = (void*)((long long)pArg1->p08 + (long long)pArg2);
    pArg1->p10 = pArg1->n00 == 1 ? pArg2 : ((Object_1457ADC00_1*)sub_0000000140352640(&pArg1->p10, &pArg2))->p00;
    pArg1->p18 = pArg1->n00 == 1 ? pArg2 : ((Object_1457ADC00_2*)sub_0000000140343FA0((Object_140343FA0*)(&pArg1->p18), (Object_140343FA0_1*)(&pArg2)))->p00;
    pArg1->f20 = (double)(unsigned long long)pArg1->p08 / (double)pArg1->n00;
    sub_00000001457ADE10(&pArg1->n28, pArg2);
    return pArg1;
}
