// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143532F20;
struct Object_143532F20_1;
struct Object_14356D2E0;
struct Object_14356D2E0_1;
struct Object_14356D2E0_2;
struct Object_14356D2E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
};
struct Object_14356D2E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
};
struct Object_14356D2E0
{
    void* _unk0x00[2];
};

extern void* g_0000000148219D88;   // 0x0000000148219D88
extern char g_0000000148219D90[];   // 0x0000000148219D90
bool sub_000000014352CA50(void*, void*, void*);   // 0x000000014352CA50
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014356C0A0(void*, void*, void*, void*);   // 0x000000014356C0A0
void sub_000000014356C3B0(void*);   // 0x000000014356C3B0
void* sub_000000014356C420(void*);   // 0x000000014356C420
void sub_00000001435A8D70(void*, unsigned char, void*, void*, void*, void*, unsigned char);   // 0x00000001435A8D70
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014356D2E0
bool sub_000000014356D2E0(Object_14356D2E0_1* pArg1, Object_14356D2E0_2* pArg2)
{
    void* pLocal1 = g_0000000148219D88;
    Object_14356D2E0 tLocal2;
    sub_000000014356C0A0(&pArg1->n08, &tLocal2, nullptr, nullptr);
    void* pLocal3;
    pLocal1 = *(void**)sub_0000000143532F20((Object_143532F20_1*)sub_000000014356C420(&tLocal2), (Object_143532F20*)(&pLocal3));
    void* pLocal4 = &pArg1->n50;
    sub_00000001435A8D70(sub_000000014356C420(&tLocal2), 2, pArg2->p20, pArg2->p08, pLocal4, g_0000000148219D90, 1);
    sub_000000014356C3B0(&tLocal2);
    bool bLocal5 = sub_000000014352CA50(pArg1, pLocal1, nullptr);
    if (Byte(bLocal5) != Byte(0) && 0 != 1)
        LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance_static.cpp", 79, (char const*)"Failed to load build config. Error(%u) : %s", bLocal5, tactResultString(bLocal5));
    return bLocal5;
}
