// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14345A530;
struct Object_14345A530
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};

void sub_000000014345A4F0(void*);   // 0x000000014345A4F0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014345A530
void* sub_000000014345A530(Object_14345A530* pArg1, int nArg2, int nArg3)
{
    if (nArg2 > 0)
    {
        void* pLocal1 = sub_000000014533DA20((void*)((long long)nArg2 * 168));
        if (pLocal1)
        {
            if (nArg3 > 0)
            {
                if (nArg3 > pArg1->n08)
                    nArg3 = pArg1->n08;
                if (nArg3 > nArg2)
                    nArg3 = nArg2;
                sub_000000014533D970(pArg1->p00, (void*)1);
                memcpy(pLocal1, pArg1->p00, (long long)nArg3 * 168);
            }
            sub_000000014345A4F0(pArg1);
            pArg1->p00 = pLocal1;
            pArg1->n08 = nArg2;
            pArg1->n0C = 1;
        }
        return pLocal1;
    }
    else
        return nullptr;
}
