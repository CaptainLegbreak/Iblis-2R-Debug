// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143660E50;
struct Object_143660E50_1;
struct Object_143660E50
{
    void* p00;                          // 0x00
};
struct Object_143660E50_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143661410(void*);   // 0x0000000143661410
void* sub_0000000143663850(void*, void*);   // 0x0000000143663850

// 0x0000000143660E50
void* sub_0000000143660E50(Object_143660E50* pArg1, Object_143660E50_1* pArg2)
{
    sub_0000000143661410(pArg1);
    void* pLocal1 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->p00 = sub_0000000143663850(&pArg2->n00, &pLocal1);
    return pArg1;
}
