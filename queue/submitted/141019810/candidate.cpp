// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141019810;
struct Object_141019810_1;
struct Object_141019810
{
    void* p00;                          // 0x00
};
struct Object_141019810_1
{
    unsigned char n00;                  // 0x00
};

void sub_00000001410197B0(void*, void*, unsigned char);   // 0x00000001410197B0

// 0x0000000141019810
void* sub_0000000141019810(Object_141019810* pArg1, void* pArg2)
{
    Object_141019810_1 tLocal2 = {};
    void* pLocal1 = pArg1->p00;
    sub_00000001410197B0(pLocal1, pArg2, tLocal2.n00);
    return pArg2;
}
