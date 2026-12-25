// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437035F0;
struct Object_1437035F0_1;
struct Object_1437035F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437035F0
{
    char ac00[1];                           // 0x00
    unsigned char n01;                      // 0x01
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x00000001437035F0
void* sub_00000001437035F0(Object_1437035F0* pArg1)
{
    void* pLocal1 = (void*)SStrLen((char const*)pArg1);
    if (pLocal1 < (void*)2)
        return nullptr;
    if (pArg1->ac00[1] == 58)
    {
        if (pArg1->ac00[2] == 92 || pArg1->ac00[2] == 47)
            return (void*)3;
        else
            return (void*)2;
    }
    if ((pArg1->ac00[0] == 92 || pArg1->ac00[0] == 47) && pArg1->ac00[0] == pArg1->ac00[1])
    {
        Object_1437035F0_1* pLocal2 = (Object_1437035F0_1*)(&pArg1->n01);
        for (int nLocal3 = 0; nLocal3 < 2; ++nLocal3)
        {
            if (pLocal2)
                pLocal2 = (Object_1437035F0_1*)sub_00000001405E4700(&pLocal2->n01, pArg1->ac00[0]);
        }
        if (pLocal2)
            return (void*)((long long)(&pLocal2->n01) - (long long)pArg1);
        else
            return pLocal1;
    }
    return nullptr;
}
