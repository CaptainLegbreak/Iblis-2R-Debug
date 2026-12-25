// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CEF50;
struct Object_1433CEF50_1;
struct Object_1433CEF50_2;
struct Object_1433CEF50_3;
struct Object_1433CEF50
{
    char _unk0x00[0x1AB];
    E8 n1AB;                            // 0x1AB
};
struct Object_1433CEF50_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
};
struct Object_1433CEF50_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1433CEF50_3
{
    void* _unk0x00[5];
};

bool sub_00000001433CE900(void*, void*);   // 0x00000001433CE900

// 0x00000001433CEF50
unsigned char sub_00000001433CEF50(Object_1433CEF50* pArg1, Object_1433CEF50_1* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg1->n1AB >= (E8)1);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p10 != 0);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p20 != 0);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n28; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & ((Object_1433CEF50_2*)pArg2->p30)[nLocal2].p08 != 0);
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg2->n38; ++nLocal3)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CE900(pArg1, (Object_1433CEF50_3*)pArg2->p40 + nLocal3));
    }
    return (unsigned char)nLocal1;
}
