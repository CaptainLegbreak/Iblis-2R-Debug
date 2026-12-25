// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F777A0;
struct Object_143F777A0_1;
struct Object_143F777A0
{
    long long n00;                      // 0x00
};
struct Object_143F777A0_1
{
    long long n00;                      // 0x00
};

bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0

// 0x0000000143F777A0
void* sub_0000000143F777A0(Object_143F777A0* pArg1, Object_143F777A0_1* pArg2)
{
    void* pLocal1 = !sub_0000000140388CB0(pArg1->n00, pArg2->n00) ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
