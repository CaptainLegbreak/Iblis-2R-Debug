// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_14352CA50;
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_14356C6E0_1;
struct Object_1435A92A0;
struct Settings_140E837C0;
enum tactResult : unsigned char;
struct Object_14356B810;
struct Object_14356B810_1;
struct Object_14356B810_2;
struct Object_14356B810_3;
struct Object_14356B810_4;
struct Object_14356B810_5;
struct Object_14356B810_6;
struct Object_14356B810_7;
struct Object_14356B810_8;
struct Object_14356B810
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5B];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x4B];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x47];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x47];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                 // 0x188
    char _unk0x189[0xEF];
    unsigned char n278;                 // 0x278
};
struct Object_14356B810_1
{
    void* _unk0x00[2];
};
struct Object_14356B810_2
{
    void* p00;                          // 0x00
};
struct Object_14356B810_3
{
    void* _unk0x00[2];
};
struct Object_14356B810_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14356B810_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14356B810_6
{
    unsigned char n00;                  // 0x00
};
struct Object_14356B810_7
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14356B810_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
};

extern void* g_00000001482194D0;   // 0x00000001482194D0
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
char const* tactResultString(tactResult);   // 0x0000000143533950
void sub_0000000143542850(Settings_140E837C0*, Settings_140E837C0*);   // 0x0000000143542850
bool sub_0000000143542950(void*, void*);   // 0x0000000143542950
void* sub_000000014356C0A0(void*, void*, void*, void*);   // 0x000000014356C0A0
void sub_000000014356C3B0(void*);   // 0x000000014356C3B0
void* sub_000000014356C420(void*);   // 0x000000014356C420
void* sub_000000014356C6C0(void*);   // 0x000000014356C6C0
void* sub_000000014356C6E0(Object_14356C6E0_1*);   // 0x000000014356C6E0
void sub_00000001435A92A0(Object_1435A92A0*, void*, Object_1434DC4C0*, void*, unsigned char);   // 0x00000001435A92A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356B810
bool sub_000000014356B810(Object_14356B810* pArg1, Object_14356B810_4* pArg2)
{
    if (sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg1->n64), (Object_1434DC4C0_1*)""))
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_dynamic.cpp", 92, "Patch Config key was not defined. No Patch Config will be loaded.");
        }
        return false;
    }
    void* pLocal1 = g_00000001482194D0;
    Object_14356B810_1 tLocal2;
    sub_000000014356C0A0(&pArg1->n08, &tLocal2, 0, 0);
    Object_14356B810_3 tLocal3;
    pLocal1 = ((Object_14356B810_2*)sub_0000000143532F20((Object_143532F20_1*)sub_000000014356C420(&tLocal2), (Object_143532F20*)(&tLocal3)))->p00;
    sub_00000001435A92A0((Object_1435A92A0*)sub_000000014356C420(&tLocal2), pArg2->p08, (Object_1434DC4C0*)(&((Object_14356B810_5*)(&pArg1->n64))->n00), &((Object_14356B810_6*)(&pArg1->n278))->n00, 1);
    sub_000000014356C3B0(&tLocal2);
    E8 nLocal4 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1, pLocal1, 0);
    if (nLocal4 != E8() && true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_dynamic.cpp", 110, "Failed to load patch config. Error(%u) : %s", (unsigned char)nLocal4, (void*)tactResultString((tactResult)(unsigned char)nLocal4));
    }
    void* pLocal5 = &pArg1->n278;
    Object_14356B810_7* pLocal6 = (Object_14356B810_7*)sub_000000014356C6C0(pLocal5);
    void* pLocal7 = sub_000000014356C6E0((Object_14356C6E0_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_14356B810_7*)(&pLocal6->n80))
    {
        Object_14356B810_8* pLocal8 = (Object_14356B810_8*)pLocal6;
        if (sub_0000000143542950(&pLocal8->n00, (void*)"download"))
        {
            sub_0000000143542850((Settings_140E837C0*)(&pArg1->nB0), (Settings_140E837C0*)(&pLocal8->n48));
        }
        else
        {
            if (sub_0000000143542950(&pLocal8->n00, (void*)"size"))
            {
                sub_0000000143542850((Settings_140E837C0*)(&pArg1->n140), (Settings_140E837C0*)(&pLocal8->n48));
            }
            else
            {
                if (sub_0000000143542950(&pLocal8->n00, (void*)"encoding"))
                {
                    sub_0000000143542850((Settings_140E837C0*)(&pArg1->n188), (Settings_140E837C0*)(&pLocal8->n48));
                }
                else
                {
                    if (sub_0000000143542950(&pLocal8->n00, (void*)"install"))
                    {
                        sub_0000000143542850((Settings_140E837C0*)(&pArg1->nF8), (Settings_140E837C0*)(&pLocal8->n48));
                    }
                }
            }
        }
    }
    return *(bool*)&nLocal4;
}
