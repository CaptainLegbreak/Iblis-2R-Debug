// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427E00;
struct Object_143427E00
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x0000000143427E00
void sub_0000000143427E00(Object_143427E00* pArg1)
{
    if (pArg1->p18)
    {
        int nLocal1 = 0;
        for (; nLocal1 < pArg1->n08; ++nLocal1)
        {
            if (((long long*)pArg1->p10)[nLocal1])
            {
                void* pLocal2 = pArg1->p18;
                ((void (*)(void*))pLocal2)((void*)((long long*)pArg1->p10)[nLocal1]);
            }
        }
    }
    pArg1->n08 = 0;
}
