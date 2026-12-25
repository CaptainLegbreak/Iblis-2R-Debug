// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BEC550;
struct Object_140BEC550_1;
struct Object_140BEC550
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140BEC550_1
{
    int n00;                            // 0x00
};

void* sub_0000000140BED640(void*, void*);   // 0x0000000140BED640

// 0x0000000140BEC550
bool sub_0000000140BEC550(Object_140BEC550* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    unsigned long long nLocal3 = (long long)sub_0000000140BED640(pLocal1, pArg2) << 2;
    return ((Object_140BEC550_1*)((char*)pLocal2 + nLocal3))->n00 == -1;
}
