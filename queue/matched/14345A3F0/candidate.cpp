// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14345A3F0;
struct Object_14345A3F0
{
    void* p00;                          // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014345A3F0
void* sub_000000014345A3F0(Object_14345A3F0* pArg1, int nArg2)
{
    if (nArg2 > 0)
    {
        void* pLocal1 = sub_000000014533DA20((void*)((long long)nArg2 << 3));
        if (pLocal1)
        {
            memset(pLocal1, 0, (long long)nArg2 << 3);
            sub_000000014533DB30(pArg1->p00);
            pArg1->p00 = pLocal1;
        }
        return pLocal1;
    }
    else
    {
        return 0;
    }
}
