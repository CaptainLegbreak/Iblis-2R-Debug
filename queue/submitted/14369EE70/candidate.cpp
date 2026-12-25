// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14369EE70;
struct Object_14369EE70
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};


// 0x000000014369EE70
long long sub_000000014369EE70(int nArg1, void* pArg2)
{
    Object_14369EE70* pLocal1 = (Object_14369EE70*)pArg2;
    unsigned char nLocal2 = *(unsigned char*)&nArg1;
    if (pLocal1->n08 < pLocal1->n10)
    {
        ((unsigned char*)((void*)pLocal1->n00))[0] = nLocal2;
        ++pLocal1->n00;
        ++pLocal1->n08;
        return (unsigned char)nLocal2;
    }
    return 0xFFFFFFFF;
}
