// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D6D380;
struct Object_143D6D380
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};


// 0x0000000143D6D380
void* sub_0000000143D6D380(Object_143D6D380* pArg1)
{
    void* pLocal1 = (void*)pArg1->n08;
    --pArg1->n08;
    if (!pLocal1)
    {
        pArg1->n08 = 20;
    }
    return pArg1;
}
