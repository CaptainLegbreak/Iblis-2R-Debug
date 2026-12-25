// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354BF10_1;
struct Object_14354BEC0;
struct Object_14354BEC0
{
    void* p00;                          // 0x00
};

void sub_000000014354BB50(void*, void*, unsigned char);   // 0x000000014354BB50
bool sub_000000014354BF10(Object_14354BF10_1*);   // 0x000000014354BF10

// 0x000000014354BEC0
void sub_000000014354BEC0(void* pArg1)
{
    Object_14354BEC0* pLocal1 = (Object_14354BEC0*)pArg1;
    unsigned char nLocal2 = (unsigned char)sub_000000014354BF10((Object_14354BF10_1*)pLocal1);
    sub_000000014354BB50(pLocal1->p00, pLocal1, nLocal2);
}
