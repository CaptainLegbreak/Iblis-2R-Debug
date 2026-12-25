// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F4C0C0;
struct Object_143F4C0C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000143F4A990(void*, void*);   // 0x0000000143F4A990

// 0x0000000143F4C0C0
void* sub_0000000143F4C0C0(Object_143F4C0C0* pArg1, void* pArg2)
{
    sub_0000000143F4A990(pArg2, (int*)pArg1->p00 + (pArg1->n08));
    return pArg2;
}
