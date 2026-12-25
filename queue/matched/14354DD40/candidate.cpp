// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354DD40;
struct Object_14354DD40
{
    void* p00;                          // 0x00
};

void* sub_000000014354D410(void*, int);   // 0x000000014354D410

// 0x000000014354DD40
void* sub_000000014354DD40(Object_14354DD40* pArg1)
{
    void* pLocal1 = pArg1->p00;
    return pLocal1 != pArg1 ? sub_000000014354D410(pLocal1, 128) : 0;
}
