// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143859FE0;
struct Object_143859FE0_1;
struct Object_143859FE0
{
    long long n00;                      // 0x00
};
struct Object_143859FE0_1
{
    long long n00;                      // 0x00
};


// 0x0000000143859FE0
void* sub_0000000143859FE0(Object_143859FE0_1* pArg1, Object_143859FE0* pArg2)
{
    void* pLocal1 = pArg2->n00 < pArg1->n00 ? (void*)pArg2 : (void*)pArg1;
    return pLocal1;
}
