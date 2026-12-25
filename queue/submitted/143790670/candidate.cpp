// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143790670;
struct Object_143790670_1;
struct Object_143790670
{
    void* p00;                          // 0x00
};
struct Object_143790670_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143663850(void*, void*);   // 0x0000000143663850
void sub_0000000143791430(void**);   // 0x0000000143791430

// 0x0000000143790670
void* sub_0000000143790670(Object_143790670* pArg1, Object_143790670_1* pArg2)
{
    if (pArg1->p00 != (void*)-1)
    {
        sub_0000000143791430((void**)pArg1);
    }
    void* pLocal1 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->p00 = sub_0000000143663850(&pArg2->n00, &pLocal1);
    return pArg1;
}
