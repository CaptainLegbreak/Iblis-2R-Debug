// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FEA500;
struct Object_140FEA500
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};


// 0x0000000140FEA500
void* sub_0000000140FEA500(Object_140FEA500* pArg1)
{
    void* pLocal1 = (void*)pArg1->n08;
    --pArg1->n08;
    if (!pLocal1)
    {
        pArg1->n08 = 512;
    }
    return pArg1;
}
