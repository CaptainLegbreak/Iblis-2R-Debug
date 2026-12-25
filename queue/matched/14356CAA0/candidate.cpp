
enum class E8 : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_14352CA50;
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_1435A8D70;
struct Object_1435A8D70_1;
struct Object_14356CAA0;
struct Object_14356CAA0_1;
struct Object_14356CAA0_2;
struct Object_14356CAA0_3;
struct Object_14356CAA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
};
struct Object_14356CAA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                  // 0x50
};
struct Object_14356CAA0_2
{
    void* _unk0x00[3];
};
struct Object_14356CAA0_3
{
    void* p00;                          // 0x00
};

extern void* g_0000000148219A68;   // 0x0000000148219A68
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_000000014356C0A0(void*, void*, void*, void*);   // 0x000000014356C0A0
void sub_000000014356C3B0(void*);   // 0x000000014356C3B0
void* sub_000000014356C420(void*);   // 0x000000014356C420
void sub_00000001435A8D70(Object_1435A8D70_1*, unsigned char, Object_1435A8D70*, void*, void*, Object_1434DC4C0*, unsigned char);   // 0x00000001435A8D70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356CAA0
unsigned char sub_000000014356CAA0(Object_14356CAA0_1* pArg1, Object_14356CAA0* pArg2)
{
    if (sub_00000001434DC4C0((Object_1434DC4C0*)(&pArg2->n10), (Object_1434DC4C0_1*)""))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_memory.cpp", 42, "Cannot initialize tact. No build configuration key specified.");
        }
        return 3;
    }
    void* pLocal1 = g_0000000148219A68;
    Object_14356CAA0_2 tLocal2;
    sub_000000014356C0A0(&pArg1->n08, &tLocal2, 0, 0);
    void* pLocal3;
    pLocal1 = ((Object_14356CAA0_3*)sub_0000000143532F20((Object_143532F20_1*)sub_000000014356C420(&tLocal2), (Object_143532F20*)(&pLocal3)))->p00;
    sub_00000001435A8D70((Object_1435A8D70_1*)sub_000000014356C420(&tLocal2), 1, (Object_1435A8D70*)pArg2->p20, pArg2->p08, (&pArg1->n50), (Object_1434DC4C0*)(&pArg2->n10), 0);
    sub_000000014356C3B0(&tLocal2);
    E8 nLocal6 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1, pLocal1, 0);
    if (nLocal6 != E8() && true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_memory.cpp", 64, "Failed to download build config. Error(%u) : %s", (unsigned char)nLocal6, tactResultString((unsigned char)nLocal6));
    }
    return (unsigned char)nLocal6;
}
