// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143200B10;
struct Object_143200B10_1;
struct Object_143200B10
{
    void* p00;                          // 0x00
};
struct Object_143200B10_1
{
    char n00;                           // 0x00
};


// 0x0000000143200B10
int sub_0000000143200B10(Object_143200B10* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    int nLocal2 = 0;
    while (((Object_143200B10_1*)nLocal1)->n00)
    {
        nLocal2 = (nLocal2 << 5) - nLocal2 + ((Object_143200B10_1*)nLocal1)->n00;
        ++nLocal1;
    }
    return nLocal2;
}
