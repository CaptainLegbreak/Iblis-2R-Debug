// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ADD0F0;
struct Object_144ADD0F0_1;
struct Object_144ADD0F0_2;
struct Object_144ADD0F0_3;
struct Object_144ADD0F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144ADD0F0_1
{
    void* _unk0x00[3];
};
struct Object_144ADD0F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144ADD0F0_3
{
    void* _unk0x00[4];
};

bool sub_0000000144ADFBE0(void*, void*);   // 0x0000000144ADFBE0
void* sub_0000000144ADFD90(void*);   // 0x0000000144ADFD90
void* sub_0000000144AE0610(void*, void*);   // 0x0000000144AE0610
void sub_0000000144AE09E0(void*, void*, void*);   // 0x0000000144AE09E0

// 0x0000000144ADD0F0
void* sub_0000000144ADD0F0(Object_144ADD0F0_2* pArg1, int nArg2)
{
    void* pLocal2 = &pArg1->n08;
    Object_144ADD0F0_1 tLocal1;
    sub_0000000144AE09E0(pLocal2, &tLocal1, &nArg2);
    void* pLocal3 = &pArg1->n08;
    Object_144ADD0F0_3 tLocal4;
    return sub_0000000144ADFBE0(&tLocal1, sub_0000000144AE0610(pLocal3, &tLocal4)) ? ((Object_144ADD0F0*)sub_0000000144ADFD90(&tLocal1))->p08 : 0;
}
