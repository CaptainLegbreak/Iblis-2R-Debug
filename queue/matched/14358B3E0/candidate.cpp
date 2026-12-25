// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14358B3E0;
struct Object_14358B3E0_1;
struct Object_14358B3E0
{
    long long n00;                      // 0x00
};
struct Object_14358B3E0_1
{
    long long n00;                      // 0x00
};

bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0

// 0x000000014358B3E0
void* sub_000000014358B3E0(Object_14358B3E0* pArg1, Object_14358B3E0_1* pArg2)
{
    void* pLocal1 = sub_0000000140388CB0(pArg1->n00, pArg2->n00) ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
