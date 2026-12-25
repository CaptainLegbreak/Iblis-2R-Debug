// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_14047D5B0;
struct Object_14047D5B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014047D640(void*, void*, char);   // 0x000000014047D640

// 0x000000014047D5B0
void* sub_000000014047D5B0(Object_14047D5B0* pArg1, unsigned long long nArg2, unsigned char nArg3)
{
    void* pLocal1 = (void*)(pArg1->n08 + nArg2);
    sub_0000000140336510(pArg1, pLocal1);
    sub_000000014047D640((char*)pArg1->p00 + pArg1->n08, (void*)nArg2, (char)nArg3);
    sub_0000000140336000((Object_140336000*)pArg1, pLocal1);
    return pArg1;
}
