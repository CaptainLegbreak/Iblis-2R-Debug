// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C3810;
struct Object_1415C3810
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};


// 0x00000001415C3810
void* sub_00000001415C3810(Object_1415C3810* pArg1)
{
    void* pLocal1 = (void*)pArg1->n08;
    --pArg1->n08;
    if (!pLocal1)
    {
        pArg1->n08 = 18;
    }
    return pArg1;
}
