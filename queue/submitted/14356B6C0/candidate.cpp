// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_14352CA50;
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_1435A8D70;
struct Object_1435A8D70_1;
enum tactResult : unsigned char;
struct Object_14356B6C0;
struct Object_14356B6C0_1;
struct Object_14356B6C0_2;
struct Object_14356B6C0_3;
struct Object_14356B6C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                  // 0x50
};
struct Object_14356B6C0_1
{
    void* _unk0x00[3];
};
struct Object_14356B6C0_2
{
    void* p00;                          // 0x00
};
struct Object_14356B6C0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
};

extern void* g_00000001482194D0;   // 0x00000001482194D0
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
char const* tactResultString(tactResult);   // 0x0000000143533950
void* sub_000000014356C0A0(void*, void*, void*, void*);   // 0x000000014356C0A0
void sub_000000014356C3B0(void*);   // 0x000000014356C3B0
void* sub_000000014356C420(void*);   // 0x000000014356C420
void sub_00000001435A8D70(Object_1435A8D70_1*, unsigned char, Object_1435A8D70*, void*, void*, Object_1434DC4C0*, unsigned char);   // 0x00000001435A8D70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356B6C0
bool sub_000000014356B6C0(Object_14356B6C0* pArg1, Object_14356B6C0_3* pArg2)
{
    void* pLocal1 = g_00000001482194D0;
    Object_14356B6C0_1 tLocal2;
    sub_000000014356C0A0(&pArg1->n08, &tLocal2, 0, 0);
    void* pLocal3;
    pLocal1 = ((Object_14356B6C0_2*)sub_0000000143532F20((Object_143532F20_1*)sub_000000014356C420(&tLocal2), (Object_143532F20*)(&pLocal3)))->p00;
    sub_00000001435A8D70((Object_1435A8D70_1*)sub_000000014356C420(&tLocal2), 0, (Object_1435A8D70*)pArg2->p20, pArg2->p08, &pArg1->n50, (Object_1434DC4C0*)(&pArg2->n10), 1);
    sub_000000014356C3B0(&tLocal2);
    E8 nLocal4 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1, pLocal1, 0);
    if (nLocal4 != E8() && true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_dynamic.cpp", 82, "Failed to load build config. Error(%u) : %s", (unsigned char)nLocal4, (void*)tactResultString((tactResult)(unsigned char)nLocal4));
    }
    return *(bool*)&nLocal4;
}
