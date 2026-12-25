// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_144A3A080;
struct Object_144A3A080_1;
struct Object_144A3A080_2;
struct Object_144A3A080_3;
struct Object_144A3A080_4;
struct Object_144A3B2C0_Arg3;
struct Object_144A3B2C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144A3A080_4
{
    void* _unk0x00[3];
};
struct Object_144A3A080_3
{
    char _unk0x00[0x8];
    Object_144A3A080_2* p08;                // 0x08
};
struct Object_144A3A080_2
{
    virtual void* Slot0(int);
};
struct Object_144A3A080_1
{
    void* _unk0x00[3];
};
struct Object_144A3A080
{
    void* _unk0x00[3];
};

extern void* g_module;   // 0x000000014B896E50
bool sub_0000000144A3AB10(void*, void*);   // 0x0000000144A3AB10
void* sub_0000000144A3AB60(void*);   // 0x0000000144A3AB60
void* sub_0000000144A3B250(void*, void*);   // 0x0000000144A3B250
void* sub_0000000144A3B2C0(void*, void*, Object_144A3B2C0_Arg3);   // 0x0000000144A3B2C0
void* sub_0000000144A3B4C0(void*, void*, void*);   // 0x0000000144A3B4C0

// 0x0000000144A3A080
bool sub_0000000144A3A080(int nArg1)
{
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl.cpp"
    D2_ASSERT(g_module);
    void* pLocal1 = g_module;
    Object_144A3A080 tLocal2;
    sub_0000000144A3B4C0(pLocal1, &tLocal2, &nArg1);
    void* pLocal3 = g_module;
    Object_144A3A080_1 tLocal4;
    if (sub_0000000144A3AB10(&tLocal2, sub_0000000144A3B250(pLocal3, &tLocal4)))
    {
        Object_144A3A080_2* pLocal5 = ((Object_144A3A080_3*)sub_0000000144A3AB60(&tLocal2))->p08;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
        void* pLocal7 = g_module;
        Object_144A3A080 tLocal8;
        tLocal8 = tLocal2;
        Object_144A3A080_4 tLocal9;
        sub_0000000144A3B2C0(pLocal7, &tLocal9, *(Object_144A3B2C0_Arg3*)(&tLocal8));
        return true;
    }
    return false;
}
