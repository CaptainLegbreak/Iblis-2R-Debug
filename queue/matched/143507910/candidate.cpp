// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14352C550;
struct Object_14352CA50;
struct Object_143507910;
struct Object_143507910
{
    void* p00;                          // 0x00
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_000000014352C550(Object_14352C550*, void*, void*, void*, void*);   // 0x000000014352C550
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50

// 0x0000000143507910
bool sub_0000000143507910(Object_143507910* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014352C550((Object_14352C550*)pArg1->p00, sub_0000000140396840(pArg2), 0, 0, 0);
    void* pLocal2 = pLocal1;
    E8 nLocal3 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1->p00, pLocal2, 0);
    if (nLocal3 != E8())
    {
        return false;
    }
    return true;
}
