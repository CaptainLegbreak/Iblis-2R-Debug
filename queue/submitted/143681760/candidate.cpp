// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681760;
struct Object_143681760_1;
struct Object_143681760
{
    void* p00;                          // 0x00
};
struct Object_143681760_1
{
    char n00;                           // 0x00
};

int sub_000000014369FBC0(unsigned long long, unsigned long long, unsigned long long);   // 0x000000014369FBC0

// 0x0000000143681760
void* sub_0000000143681760(Object_143681760* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    unsigned long long nLocal1 = 0;
    if (sub_000000014369FBC0((unsigned long long)pArg1->p00, nArg2, nArg3) && (char)((unsigned char*)pArg1->p00)[nArg3] == 58)
    {
        nLocal1 = (unsigned long long)((char*)pArg1->p00 + nArg3 + 1);
        for (; ((Object_143681760_1*)nLocal1)->n00 == 32; ++nLocal1)
        {
        }
    }
    return (void*)nLocal1;
}
