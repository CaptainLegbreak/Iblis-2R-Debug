// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145787EA0;
struct Object_145787EA0
{
    double f00;                         // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210

// 0x0000000145787EA0
void* sub_0000000145787EA0(Object_145787EA0* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(long long)((double)(unsigned long long)pArg1->p08 * pArg1->f00);
    sub_0000000140343210(pArg2, &pLocal1, 0);
    return pArg2;
}
