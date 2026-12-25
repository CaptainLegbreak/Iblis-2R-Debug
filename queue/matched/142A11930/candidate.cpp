// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A11930;
struct Object_142A11930_1;
struct Object_142A11930
{
    void* p00;                          // 0x00
};
struct Object_142A11930_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142A13800(void*);   // 0x0000000142A13800

// 0x0000000142A11930
bool sub_0000000142A11930(Object_142A11930* pArg1, Object_142A11930_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg2->p00;
    return (long long)sub_0000000142A13800(&pLocal1) < (long long)sub_0000000142A13800(&pLocal2);
}
