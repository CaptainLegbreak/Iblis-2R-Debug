// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CB4970;
struct Object_140CB49B0;
struct Object_140CBBAB0;
struct Object_140CB49B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CB4970
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    int n0C;                                // 0x0C
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
bool sub_0000000140CB4970(Object_140CB4970*, int*);   // 0x0000000140CB4970
void* sub_0000000140CBBAB0(Object_140CBBAB0*, void**);   // 0x0000000140CBBAB0
void* sub_0000000140CBBEF0(void*, void*);   // 0x0000000140CBBEF0
void* sub_0000000140CBFC20(void*);   // 0x0000000140CBFC20

// 0x0000000140CB49B0
void* sub_0000000140CB49B0(Object_140CB49B0* pArg1, void* pArg2, Object_140CBBAB0* pArg3)
{
    int nLocal1 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000140CBFC20(&pArg1->n10); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n10;
        Object_140CB4970* pLocal4 = (Object_140CB4970*)sub_0000000140CBBEF0(pLocal3, (void*)nLocal2);
        Object_140CB4970* pLocal5 = pLocal4;
        if (sub_0000000140CB4970(pLocal4, (int*)sub_0000000140CBBAB0(pArg3, (void**)(&pLocal5))))
        {
            if (pLocal4->n04)
                return pLocal4;
            nLocal1 += pLocal4->n0C;
        }
    }
    if (nLocal1 <= 0)
        return nullptr;
    int nLocal6 = sub_0000000140491100(pArg2, nLocal1);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < (unsigned long long)sub_0000000140CBFC20(&pArg1->n10); ++nLocal7)
    {
        void* pLocal8 = &pArg1->n10;
        Object_140CB4970* pLocal9 = (Object_140CB4970*)sub_0000000140CBBEF0(pLocal8, (void*)nLocal7);
        Object_140CB4970* pLocal10 = pLocal9;
        if (!sub_0000000140CB4970(pLocal9, (int*)sub_0000000140CBBAB0(pArg3, (void**)(&pLocal10))))
            continue;
        if (nLocal6 < pLocal9->n0C)
            return pLocal9;
        nLocal6 -= pLocal9->n0C;
    }
    return nullptr;
}
