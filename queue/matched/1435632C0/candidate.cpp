// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435632C0;
struct Object_1435632C0_1;
struct Object_1435632C0_2;
struct Object_1435632C0_3;
struct Object_1435632C0_4;
struct Object_143566910;
struct Object_143566910_1;
struct Object_143566910_2;
struct Object_1435632C0_4
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x33];
};
struct Object_1435632C0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                      // 0x48
};
struct Object_1435632C0_2
{
    char _unk0x00[0x40];
};
struct Object_1435632C0_1
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
    char _unk0x159[0xAF];
    unsigned char n208;                     // 0x208
};
struct Object_1435632C0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0xF];
    int n24;                                // 0x24
};
struct Object_143566910_2
{
    void* _unk0x00[2];
};
struct Object_143566910
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

extern char g_0000000148217A78[];   // 0x0000000148217A78
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
bool sub_0000000143564580(void*, void*, void*);   // 0x0000000143564580
void sub_0000000143564BF0(void*, void*);   // 0x0000000143564BF0
void* sub_0000000143566460(void*);   // 0x0000000143566460
int sub_00000001435668D0(void*);   // 0x00000001435668D0
void* sub_0000000143566910(Object_143566910_1*, Object_143566910_2*, Object_143566910*);   // 0x0000000143566910
void* sub_0000000143568360(void*);   // 0x0000000143568360
void* sub_00000001435683E0(void*);   // 0x00000001435683E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435632C0
bool sub_00000001435632C0(Object_1435632C0_3* pArg1, Object_1435632C0_1* pArg2)
{
    Object_1435632C0* pLocal1 = (Object_1435632C0*)(&pArg2->n158);
    if (sub_00000001434DC4C0((Object_1434DC4C0*)(&pLocal1->n14), (Object_1434DC4C0_1*)g_0000000148217A78) || pLocal1->n10 == 0 || pLocal1->n24 == 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_cache.cpp", 99, (char const*)"Root manifest was not defined. No root manifest will be loaded.");
        return false;
    }
    Object_1435632C0_2 tLocal2;
    sub_0000000143564BF0(pLocal1, &tLocal2);
    bool bLocal3 = sub_0000000143564580(pArg1, &tLocal2, &pArg1->n10);
    if (Byte(bLocal3) != Byte(0))
        return bLocal3;
    unsigned int nLocal4 = sub_00000001435668D0(sub_0000000143566460(&pArg1->n10));
    void* pLocal5 = &pArg2->n208;
    Object_1435632C0_4* pLocal6 = (Object_1435632C0_4*)sub_0000000143568360(pLocal5);
    for (Object_1435632C0_4* pLocal7 = (Object_1435632C0_4*)sub_00000001435683E0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1435632C0_4* pLocal8 = pLocal6;
        Object_143566910 tLocal9;
        memcpy(&tLocal9, (const void*)(&pLocal8->n14), nLocal4);
        sub_00000001403361E0(&tLocal9.an00[(unsigned long long)nLocal4], (void*)(16 - (unsigned long long)nLocal4));
        Object_143566910_2 tLocal10;
        sub_0000000143566910((Object_143566910_1*)(&pArg1->n48), &tLocal10, &tLocal9);
    }
    return false;
}
