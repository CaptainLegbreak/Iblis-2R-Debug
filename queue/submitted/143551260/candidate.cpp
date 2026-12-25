// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143563520;
struct Object_143563520_1;
enum tactResult : unsigned char;
struct Object_143551260;
struct Object_143551260_1;
struct Object_143551260_2;
struct Object_143551260_3;
struct Object_143551260
{
    char _unk0x00[0x10];
    Object_143551260_1* p10;            // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x6B];
    E8 nBC;                             // 0xBC
};
struct Object_143551260_1
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
};
struct Object_143551260_2
{
    void* _unk0x00[2];
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[5];
};
struct Object_143551260_3
{
    long long _unk0x00[5];
};

char const* tactResultString(tactResult);   // 0x0000000143533950
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void sub_0000000143551BB0(void*, void*, void*, unsigned int, int, unsigned char, int, unsigned char, void*);   // 0x0000000143551BB0
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143551260
void sub_0000000143551260(Object_143551260* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned char nArg5, int nArg6)
{
    Object_143551260_2 tLocal1;
    pArg1->nBC = (E8)sub_0000000143563520((Object_143563520_1**)(&pArg1->p10->n2C0), (Object_143563520*)pArg2, &tLocal1, 1);
    if (pArg1->nBC != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 88, "Unable to lookup file with path %s. Error(%u) : %s", pArg2, (unsigned char)pArg1->nBC, (void*)tactResultString((tactResult)(unsigned char)pArg1->nBC));
        }
        pArg1->n50 = 1;
        return;
    }
    if (nArg4 < tLocal1.n10)
    {
        Object_143551260_3 tLocal2;
        sub_000000014354D430(&tLocal2, &tLocal1.n14);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 98, "Attempted full file read of file %s with buffer smaller than cSize. Expected %u, but got %u.", &tLocal2, tLocal1.n10, nArg4);
        }
        pArg1->nBC = (E8)4;
        pArg1->n50 = 1;
        return;
    }
    unsigned char nLocal3 = 1;
    sub_0000000143551BB0(pArg1, &tLocal1, pArg3, 0, tLocal1.n10, nArg5, nArg6, 1, 0);
}
