// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8D930;
struct Object_142D8D930
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000142D87040(void*, void*, void*, unsigned char);   // 0x0000000142D87040
void sub_0000000142D96DC0(void*);   // 0x0000000142D96DC0

// 0x0000000142D8D930
void* sub_0000000142D8D930(void* pArg1, Object_142D8D930* pArg2)
{
    sub_0000000142D96DC0(pArg1);
    unsigned char nLocal1;
    sub_0000000142D87040(pArg1, pArg2->p00, (char*)pArg2->p00 + pArg2->n08, nLocal1);
    return pArg1;
}
