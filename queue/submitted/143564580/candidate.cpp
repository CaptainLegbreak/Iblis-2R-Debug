// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_143539490;
struct Object_143565720;
struct Object_143565720_1;
struct Object_1435A4650_1;
struct Object_1435A4740;
struct Object_143564580;
struct Object_143564580_1;
struct Object_143564580_2;
struct Object_143564580_3;
struct Object_143564580_4;
struct Object_143564580_5;
struct Object_143564580_6;
struct Object_143564580_7;
struct Object_143564580
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_143564580_1
{
    Object_143564580_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_143564580_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143564580_3
{
    void* _unk0x00[2];
};
struct Object_143564580_4
{
    void* p00;                          // 0x00
};
struct Object_143564580_5
{
    void* _unk0x00[1];
    Object_143564580_7* p08;            // 0x08
    void* _unk0x10[1];
};
struct Object_143564580_6
{
    long long _unk0x00[5];
};
struct Object_143564580_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern void* g_0000000148217A70;   // 0x0000000148217A70
void* sub_000000014352F000(void*, void*, void*, void*);   // 0x000000014352F000
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void* tactResultString(unsigned char);   // 0x0000000143533950
bool sub_0000000143549A30(void*, void*, int*);   // 0x0000000143549A30
void sub_0000000143551170(void*, void*, void*, unsigned int, int, unsigned char, int);   // 0x0000000143551170
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_0000000143565720(Object_143565720*, Object_143565720_1*, Object_143539490*, void*);   // 0x0000000143565720
void sub_0000000143566320(void*);   // 0x0000000143566320
void sub_00000001435663E0(void*, void*);   // 0x00000001435663E0
void* sub_0000000143566480(void*);   // 0x0000000143566480
void* sub_00000001435A4650(void*, unsigned int, Object_1435A4650_1*);   // 0x00000001435A4650
unsigned char sub_00000001435A4740(Object_1435A4740*, void*, unsigned int);   // 0x00000001435A4740
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143564580
bool sub_0000000143564580(Object_143564580_1* pArg1, Object_143564580* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    void* pLocal2;
    sub_00000001435A4650(&pLocal2, pArg2->n10, (Object_1435A4650_1*)(&pLocal1));
    E8 nLocal3 = (E8)1;
    void* pLocal4 = g_0000000148217A70;
    Object_143564580_3 tLocal5;
    sub_000000014352F000(&pArg1->p00->n08, &tLocal5, 0, 0);
    sub_0000000143551170(sub_0000000143531810(&tLocal5), pArg2, pLocal1, 0, pArg2->n10, 3, 0);
    Object_143564580_5 tLocal6;
    pLocal4 = ((Object_143564580_4*)sub_0000000143532F20((Object_143532F20_1*)sub_0000000143531810(&tLocal5), (Object_143532F20*)(&tLocal6)))->p00;
    sub_0000000143530FE0(&tLocal5);
    nLocal3 = (E8)(unsigned char)sub_0000000143549A30(&pArg1->p00->n08, pLocal4, 0);
    if (nLocal3 != E8())
    {
        Object_143564580_6 tLocal7;
        sub_000000014355BE40(&tLocal7, &pArg2->n14);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_cache.cpp", 462, "Failed to read file manifest: %s. Error (%u): %s", &tLocal7, (unsigned char)nLocal3, tactResultString((unsigned char)nLocal3));
        }
        unsigned char nLocal8 = (unsigned char)nLocal3;
        sub_0000000143566320(&pLocal2);
        return *(bool*)&nLocal8;
    }
    unsigned char nLocal9 = sub_00000001435A4740((Object_1435A4740*)sub_0000000143566480(&pLocal2), pLocal1, pArg2->n10);
    if (!nLocal9)
    {
        unsigned char nLocal10 = 3;
        sub_0000000143566320(&pLocal2);
        return *(bool*)&nLocal10;
    }
    sub_00000001437AC730(&pArg1->n08);
    sub_0000000143565720((Object_143565720*)(&pArg1->n18), (Object_143565720_1*)(&tLocal6.p08), (Object_143539490*)(&pArg2->n14), &pLocal2);
    sub_00000001437AC7B0(&pArg1->n08);
    sub_00000001435663E0(pArg3, &tLocal6.p08->n10);
    unsigned char nLocal11 = 0;
    sub_0000000143566320(&pLocal2);
    return *(bool*)&nLocal11;
}
