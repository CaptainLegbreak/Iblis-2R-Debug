// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7AA20;
struct Object_140B7AA20_1;
struct Object_140B7AA20_1
{
    void* _unk0x00[13];
};
struct Object_140B7AA20
{
    char _unk0x00[0x808];
    Object_140B7AA20_1 a808[200];
    int n5948;                          // 0x5948
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B7AA20
void* sub_0000000140B7AA20(Object_140B7AA20* pArg1)
{
    if (pArg1->n5948 == 200)
    {
        return 0;
    }
    else
    {
        void* pLocal1 = &pArg1->a808[pArg1->n5948];
        ++pArg1->n5948;
        void* pLocal2 = pLocal1;
        memset(pLocal2, 0, 104);
        return pLocal2;
    }
}
