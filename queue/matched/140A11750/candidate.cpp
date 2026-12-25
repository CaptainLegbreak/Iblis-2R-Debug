// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A11750;
struct Object_140A11750_1;
struct Object_140A11750
{
    long long n00;                      // 0x00
};
struct Object_140A11750_1
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
};


// 0x0000000140A11750
bool sub_0000000140A11750(Object_140A11750* pArg1, Object_140A11750_1* pArg2)
{
    return pArg1->n00 >= pArg2->n00 && pArg1->n00 < pArg2->n08;
}
