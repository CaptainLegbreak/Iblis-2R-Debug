// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A85E0;
struct Object_1436A85E0_1;
struct Object_1436A85E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1436A85E0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x00000001436A85E0
void* sub_00000001436A85E0(Object_1436A85E0* pArg1, Object_1436A85E0_1* pArg2)
{
    void* pLocal1 = (void*)((char*)pArg1->p00 - (char*)pArg2->p00);
    if ((long long)pLocal1 >= 0x20C49BA5E353F7LL)
    {
        return (void*)0x7FFFFFFFFFFFFFFFULL;
    }
    else
    {
        if ((long long)pLocal1 <= -0x20C49BA5E353F7LL)
        {
            return (void*)0x8000000000000000ULL;
        }
    }
    return (void*)((long long)pLocal1 * 1000 + (long long)((pArg1->n08 - pArg2->n08) / 1000));
}
