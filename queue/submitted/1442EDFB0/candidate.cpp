// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442EDFB0;
struct Object_1442EDFB0_1;
struct Object_1442EDFB0
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1442EDFB0_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};


// 0x00000001442EDFB0
int sub_00000001442EDFB0(Object_1442EDFB0* pArg1, Object_1442EDFB0_1* pArg2, void* pArg3, int nArg4)
{
    if (pArg3)
    {
        return (((int*)((void*)((long long*)pArg3)[0]))[pArg1->n00 - pArg2->n00] + ((int*)((void*)((long long*)pArg3)[1]))[pArg1->n02 - pArg2->n02]) * nArg4 + 128 >> 8;
    }
    return 0;
}
