// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427680;
struct Object_143427680
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x0000000143427680
void sub_0000000143427680(Object_143427680* pArg1, long long nArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < pArg1->n08)
    {
        if (((long long*)pArg1->p10)[nArg3] && pArg1->p18)
        {
            void* pLocal1 = pArg1->p18;
            ((void (*)(void*))pLocal1)((void*)((long long*)pArg1->p10)[nArg3]);
        }
        ((long long*)pArg1->p10)[nArg3] = nArg2;
    }
}
