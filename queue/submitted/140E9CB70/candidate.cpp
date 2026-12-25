// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E9CB70;
struct Object_140E9CB70
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140E9BDB0(void*, void*, void*, void*);   // 0x0000000140E9BDB0

// 0x0000000140E9CB70
void* sub_0000000140E9CB70(Object_140E9CB70* pArg1, void* pArg2)
{
    sub_0000000140E9BDB0(pArg2, 0, (void**)pArg1->p08 + (pArg1->n00), (void**)pArg1->p08 + (pArg1->n00));
    return pArg2;
}
