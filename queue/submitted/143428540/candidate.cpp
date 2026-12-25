// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143428540;
struct Object_143428540_1;
struct Object_143428540
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_143428540_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};


// 0x0000000143428540
int sub_0000000143428540(Object_143428540* pArg1, void* pArg2, int nArg3, char nArg4)
{
    int nLocal1;
    if (pArg1->p20)
    {
        nLocal1 = nArg3;
        for (; nLocal1 < pArg1->n08; ++nLocal1)
        {
            if ((char)((bool (*)(void*, void*))pArg1->p20)(pArg2, (void*)((long long*)pArg1->p10)[nLocal1]))
            {
                return nLocal1;
            }
        }
    }
    else
    {
        nLocal1 = nArg3;
        for (; nLocal1 < pArg1->n08; ++nLocal1)
        {
            if (nArg4 & 1)
            {
                if (pArg2 == (void*)((long long*)pArg1->p10)[nLocal1])
                {
                    return nLocal1;
                }
            }
            else
            {
                if (*(int*)&pArg2 == ((Object_143428540_1*)pArg1->p10)[nLocal1].n00)
                {
                    return nLocal1;
                }
            }
        }
    }
    return -1;
}
