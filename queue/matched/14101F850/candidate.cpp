// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101F850;
struct Object_14101F850
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_000000014102B480(void*);   // 0x000000014102B480

// 0x000000014101F850
void* sub_000000014101F850(Object_14101F850* pArg1)
{
    void* pLocal1 = sub_000000014102B480(pArg1->p00);
    unsigned long long nLocal2 = (long long)pArg1->p08 * 16;
    return (char*)pLocal1 + nLocal2;
}
