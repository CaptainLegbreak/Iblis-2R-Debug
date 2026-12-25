// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410FFD60;
struct Object_1410FFD60_1;
struct Object_1410FFD60
{
    void* p00;                          // 0x00
};
struct Object_1410FFD60_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001410CC920(void*);   // 0x00000001410CC920
void sub_00000001410E1340(void*);   // 0x00000001410E1340
void sub_00000001410FFD10(void*, void*, unsigned char);   // 0x00000001410FFD10

// 0x00000001410FFD60
void* sub_00000001410FFD60(Object_1410FFD60* pArg1, void* pArg2)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001410CC920(pArg1);
    sub_00000001410E1340(&nLocal1);
    Object_1410FFD60_1 tLocal3 = {};
    void* pLocal2 = pArg1->p00;
    sub_00000001410FFD10(pLocal2, pArg2, tLocal3.n00);
    return pArg2;
}
