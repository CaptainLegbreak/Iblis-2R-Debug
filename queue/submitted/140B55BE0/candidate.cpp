// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B55BE0;
struct Object_140B55BE0_1;
struct Object_140B55BE0
{
    unsigned long long n00;             // 0x00
};
struct Object_140B55BE0_1
{
    char n00;                           // 0x00
};

int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strcspn(const char*, const char*);

// 0x0000000140B55BE0
int sub_0000000140B55BE0(Object_140B55BE0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)pArg1->n00;
    unsigned long long nLocal2 = strcspn((const char*)pArg1->n00, (const char*)pArg2);
    pArg1->n00 += nLocal2;
    if (((Object_140B55BE0_1*)pArg1->n00)->n00)
    {
        ((Object_140B55BE0_1*)pArg1->n00)->n00 = 0;
        ++pArg1->n00;
    }
    else
    {
        pArg1->n00 = 0;
    }
    return sub_0000000143A6B4B0((char const*)pLocal1);
}
