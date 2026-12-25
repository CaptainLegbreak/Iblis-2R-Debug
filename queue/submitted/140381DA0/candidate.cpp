// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140381DA0
{
    long long n00;                      // 0x00
};
struct Object_140381DA0_1
{
    long long n00;                      // 0x00
};

bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0

// 0x0000000140381DA0
void* sub_0000000140381DA0(Object_140381DA0_1* pArg1, Object_140381DA0* pArg2)
{
    void* pLocal1 = sub_0000000140388CB0(pArg2->n00, pArg1->n00) ? (void*)pArg2 : (void*)pArg1;
    return pLocal1;
}
