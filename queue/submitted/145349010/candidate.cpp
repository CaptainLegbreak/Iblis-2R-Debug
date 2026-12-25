// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145349010;
struct Object_145349010_1;
struct Object_145349010
{
    unsigned char n00;                  // 0x00
};
struct Object_145349010_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void sub_0000000145348DA0(long long, int, int, void*, void*, void*);   // 0x0000000145348DA0

// 0x0000000145349010
void sub_0000000145349010(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    do
    {
        if (nArg2 + 9 >= nArg3)
        {
            sub_0000000145348DA0((long long)(&((char*)pArg1)[nArg2 * nArg4]), nArg3 - nArg2, nArg4, pArg5, pArg6, pArg7);
            return;
        }
        int nLocal1 = nArg2;
        int nLocal2 = nArg3;
        sub_000000014533D970(&((char*)pArg1)[(long long)((nArg2 + nArg3) / 2) * (long long)nArg4], (void*)1);
        memcpy(pArg7, &((char*)pArg1)[(long long)((nArg2 + nArg3) / 2) * (long long)nArg4], (unsigned long long)(&((Object_145349010*)((long long)nArg4))->n00));
        do
        {
            while (((int (*)(void*, void*, void*))pArg5)(pArg6, &((char*)pArg1)[nLocal1 * nArg4], pArg7) < 0)
            {
                ++nLocal1;
            }
            while (((int (*)(void*, void*, void*))pArg5)(pArg6, pArg7, &((char*)pArg1)[(nLocal2 - 1) * nArg4]) < 0)
            {
                --nLocal2;
            }
            if (nLocal1 < nLocal2)
            {
                --nLocal2;
                if (nLocal1 < nLocal2)
                {
                    sub_000000014533D970(&((char*)pArg1)[(long long)nLocal1 * (long long)nArg4], (void*)1);
                    memcpy(pArg8, &((char*)pArg1)[(long long)nLocal1 * (long long)nArg4], (long long)nArg4);
                    sub_000000014533D970(&((char*)pArg1)[(long long)nLocal2 * (long long)nArg4], (void*)1);
                    memcpy(&((Object_145349010_1*)(&((char*)pArg1)[(long long)nLocal1 * (long long)nArg4]))->n00, &((char*)pArg1)[(long long)nLocal2 * (long long)nArg4], (long long)nArg4);
                    sub_000000014533D970(pArg8, (void*)1);
                    memcpy(&((char*)pArg1)[(long long)nLocal2 * (long long)nArg4], pArg8, (long long)nArg4);
                }
                ++nLocal1;
            }
        } while (nLocal1 < nLocal2);
        if (nLocal2 - nArg2 < nArg3 - nLocal1)
        {
            if (nArg2 < nLocal2 - 1)
            {
                sub_0000000145349010(pArg1, nArg2, nLocal2, nArg4, pArg5, pArg6, pArg7, pArg8);
            }
            nArg2 = nLocal1;
            continue;
        }
        if (nLocal1 < nArg3 - 1)
        {
            sub_0000000145349010(pArg1, nLocal1, nArg3, nArg4, pArg5, pArg6, pArg7, pArg8);
        }
        nArg3 = nLocal2;
    } while (nArg2 < nArg3 - 1);
}
