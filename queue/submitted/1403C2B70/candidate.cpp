// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C2B70;
struct Object_1403C2B70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140336310(void*);   // 0x0000000140336310
int sub_0000000140353380(long long, long long, long long, unsigned long long, void*, unsigned long long);   // 0x0000000140353380

// 0x00000001403C2B70
int sub_00000001403C2B70(Object_1403C2B70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140336310(pArg2);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = pArg1->p00;
    return sub_0000000140353380((long long)pLocal4, (long long)pLocal3, 0, (unsigned long long)pLocal2, pArg2, (unsigned long long)pLocal1);
}
