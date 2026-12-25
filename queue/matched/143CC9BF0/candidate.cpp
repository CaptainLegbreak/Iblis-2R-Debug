// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC9BF0;
struct Object_143CC9BF0_1;
struct Object_143CC9BF0_2;
struct Object_143CC9BF0_3;
struct Object_143CC9BF0_4;
struct Object_143CC9BF0_2
{
    long long _unk0x00[3610];
};
struct Object_143CC9BF0
{
    char _unk0x00[0xBBF0];
    void* pBBF0;                        // 0xBBF0
    char _unk0xBBF8[0x10];
    Object_143CC9BF0_2 aBC08[1];
};
struct Object_143CC9BF0_1
{
    long long _unk0x00[15];
};
struct Object_143CC9BF0_3
{
    void* p00;                          // 0x00
};
struct Object_143CC9BF0_4
{
    void* p00;                          // 0x00
};

bool sub_0000000143CC9B70(void*, void*, void*, void*);   // 0x0000000143CC9B70
bool sub_0000000143CD8FC0(void*, void*, void*);   // 0x0000000143CD8FC0

// 0x0000000143CC9BF0
unsigned char sub_0000000143CC9BF0(Object_143CC9BF0* pArg1, void* pArg2, Object_143CC9BF0_4* pArg3, Object_143CC9BF0_3* pArg4)
{
    unsigned char nLocal1 = 0;
    long long nLocal2 = 0;
    for (; nLocal2 < 5; ++nLocal2)
    {
        void* pLocal3 = (Object_143CC9BF0_1*)pArg1->pBBF0 + ((!(nLocal2 % 2) ? -nLocal2 / 2 : (nLocal2 + 1) / 2));
        void* pLocal4;
        unsigned long long nLocal5;
        if ((long long)pLocal3 >= 0 && sub_0000000143CC9B70(pArg1, pLocal3, &pLocal4, &nLocal5) && sub_0000000143CD8FC0(pArg2, &pArg1->aBC08[nLocal5], pLocal4))
        {
            pArg4->p00 = (void*)nLocal5;
            pArg3->p00 = pLocal4;
            nLocal1 = 1;
            break;
        }
    }
    return (unsigned char)nLocal1;
}
