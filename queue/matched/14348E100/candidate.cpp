// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14348E100;
struct Object_14348E100
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

extern "C" void* memset(void*, int, unsigned long long);
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014348E100
void* sub_000000014348E100(Object_14348E100* pArg1, int nArg2)
{
    if (nArg2 <= 16)
    {
        pArg1->n08 = 16;
    }
    else
    {
        void* pLocal1 = sub_000000014533DA20((void*)(long long)nArg2);
        if (pLocal1)
        {
            pArg1->p00 = pLocal1;
            pArg1->n08 = nArg2;
        }
    }
    return memset(pArg1->p00, 0, (long long)pArg1->n08);
}
