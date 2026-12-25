// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438337B0;
struct Object_1438337B0_1;
struct Object_1438337B0_2;
struct Object_1438337B0_3;
struct Object_1438337B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1438337B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1438337B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1438337B0_3
{
};

void* sub_0000000143832360(void*, void*);   // 0x0000000143832360
void _Within_limits(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000143833750

// 0x00000001438337B0
void sub_00000001438337B0(void* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    void* pLocal1 = &nLocal2;
    Object_1438337B0_3 tLocal5 = {};
    Object_1438337B0_1 tLocal4 = {};
    Object_1438337B0 tLocal3 = {};
    _Within_limits(pArg2, tLocal3.n00, tLocal4.n00, ((Object_1438337B0_2*)sub_0000000143832360(pLocal1, &tLocal5))->n00);
}
