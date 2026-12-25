// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_140343FA0
{
    unsigned long long n00;             // 0x00
};
struct Object_140343FA0_1
{
    unsigned long long n00;             // 0x00
};


// 0x0000000140343FA0
void* sub_0000000140343FA0(Object_140343FA0* pArg1, Object_140343FA0_1* pArg2)
{
    void* pLocal1 = pArg1->n00 > pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
