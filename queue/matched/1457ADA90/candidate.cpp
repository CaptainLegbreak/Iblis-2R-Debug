// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457ADA90;
struct Object_1457ADA90_1;
struct Object_1457ADA90_2;
struct Object_1457ADA90
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    double f20;                         // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_1457ADA90_1
{
    void* p00;                          // 0x00
};
struct Object_1457ADA90_2
{
    void* p00;                          // 0x00
};

void* sub_00000001406C6F10(long long*, long long*);   // 0x00000001406C6F10
void* sub_00000001406C6FD0(long long*, long long*);   // 0x00000001406C6FD0
void* sub_00000001457ADDA0(void*, void*);   // 0x00000001457ADDA0

// 0x00000001457ADA90
void* sub_00000001457ADA90(Object_1457ADA90* pArg1, long long nArg2)
{
    ++pArg1->n00;
    pArg1->p08 = (void*)((long long)pArg1->p08 + nArg2);
    pArg1->p10 = pArg1->n00 == 1 ? (void*)nArg2 : (void*)((Object_1457ADA90_1*)sub_00000001406C6FD0((long long*)(&pArg1->p10), &nArg2))->p00;
    pArg1->p18 = pArg1->n00 == 1 ? (void*)nArg2 : (void*)((Object_1457ADA90_2*)sub_00000001406C6F10((long long*)(&pArg1->p18), &nArg2))->p00;
    pArg1->f20 = (double)(long long)pArg1->p08 / (double)pArg1->n00;
    sub_00000001457ADDA0(&pArg1->n28, (void*)nArg2);
    return pArg1;
}
