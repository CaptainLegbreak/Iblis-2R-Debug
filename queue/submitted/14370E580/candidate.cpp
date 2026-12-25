// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14370E580;
struct Object_14370E580
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};


// 0x000000014370E580
void* sub_000000014370E580(Object_14370E580* pArg1)
{
    void* pLocal1 = (void*)pArg1->n08;
    --pArg1->n08;
    if (!pLocal1)
    {
        pArg1->n08 = 0x80000;
    }
    return pArg1;
}
