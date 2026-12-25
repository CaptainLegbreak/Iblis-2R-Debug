// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143499310;
struct Object_143499310_1;
struct Object_143499310
{
    unsigned short n00;                 // 0x00
};
struct Object_143499310_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};


// 0x0000000143499310
int sub_0000000143499310(Object_143499310_1* pArg1)
{
    if (pArg1->n0C > pArg1->n10)
    {
        void* pLocal1 = pArg1->p18;
        int nLocal3 = pArg1->n0C - 1;
        pArg1->n0C = nLocal3;
        unsigned long long nLocal2 = (long long)nLocal3 << 1;
        return ((Object_143499310*)((char*)pLocal1 + nLocal2))->n00;
    }
    else
    {
        return 0xFFFF;
    }
}
