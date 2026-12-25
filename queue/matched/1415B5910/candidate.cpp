// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5910;
struct Object_1415B5910
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_00000001415B3940(void*, void*);   // 0x00000001415B3940

// 0x00000001415B5910
void* sub_00000001415B5910(Object_1415B5910* pArg1, void* pArg2)
{
    sub_00000001415B3940(pArg2, (void**)pArg1->p00 + (pArg1->n08));
    return pArg2;
}
