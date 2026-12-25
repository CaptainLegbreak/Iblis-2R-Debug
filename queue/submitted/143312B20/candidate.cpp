// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14330C490;
struct Object_14330C490_4;
struct Object_143312B20;
struct Object_143312B20_1;
struct Object_143312B20_1;
struct Object_143312B20_3;
struct Object_143312B20_3
{
    long long _unk0x00[2];
};
struct Object_143312B20
{
    char _unk0x00[0x160];
    Object_143312B20_3 a160[14];
    void* p240;                         // 0x240
};
struct Object_143312B20_1
{
    void* _unk0x00[2];
};

int sub_00000001432EAC30(void*, void*);   // 0x00000001432EAC30
int sub_00000001432EAC60(void*, void*);   // 0x00000001432EAC60
void sub_000000014330C490(Object_14330C490*, Object_14330C490_4*, int, unsigned int, void*);   // 0x000000014330C490

// 0x0000000143312B20
void sub_0000000143312B20(Object_143312B20* pArg1, void* pArg2)
{
    if (!pArg1->p240)
    {
        return;
    }
    unsigned int nLocal1;
    sub_00000001432EAC30(&nLocal1, pArg1->p240);
    unsigned int nLocal2;
    sub_00000001432EAC60(&nLocal2, pArg1->p240);
    int nLocal3 = nLocal2 - nLocal1;
    unsigned int nLocal4 = nLocal1;
    while (nLocal4 <= nLocal2)
    {
        unsigned int nLocal5;
        if ((long long)pArg1->p240 & 1ULL << nLocal4)
        {
            sub_00000001432EAC30(&nLocal5, (void*)((unsigned long long)(~(long long)pArg1->p240) >> nLocal4));
            unsigned int nLocal6 = nLocal4;
            for (; nLocal6 < nLocal4 + nLocal5; ++nLocal6)
            {
                Object_143312B20_1 tLocal7 = {};
                *(Object_143312B20_1*)(&pArg1->a160[nLocal6]) = tLocal7;
            }
            sub_000000014330C490((Object_14330C490*)pArg1, (Object_14330C490_4*)pArg2, nLocal4, nLocal5, &pArg1->a160[nLocal4]);
        }
        else
        {
            sub_00000001432EAC30(&nLocal5, (void*)((unsigned long long)pArg1->p240 >> nLocal4));
        }
        nLocal4 += nLocal5;
    }
    pArg1->p240 = 0;
}
