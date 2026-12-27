// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_14355F330;
struct Object_1435A8D70;
struct Object_1435A8D70_1;
struct Object_1435A8D70_2;
struct Object_1435A8D70_3;
struct Object_1435A8D70_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435A8D70_2
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5AF];
    Object_1435A8D70_3* pA00;               // 0xA00
};
struct Object_1435A8D70
{
    char _unk0x00[0x310];
};
struct Object_1434DC4C0
{
    char _unk0x00[0x10];
};
struct Object_1435A8D70_1
{
    char _unk0x00[0x10];
    Object_1435A8D70_2* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    Object_1434DC4C0 t68;                   // 0x68
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x6];
    void* p80;                              // 0x80
};

extern char g_0000000148227AD0[];   // 0x0000000148227AD0
// iblis: differs the types here are placeholders, and the code is the same
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_00000001435A9620(void*);   // 0x00000001435A9620
bool sub_00000001435A9AA0(void*, void*);   // 0x00000001435A9AA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435AA970(void*, void*, void*);   // 0x00000001435AA970
int sub_00000001435AB570(void*, void*, void*);   // 0x00000001435AB570
bool bcIsRootPath(char*);   // 0x000000014378E300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435A8D70
void sub_00000001435A8D70(Object_1435A8D70_1* pArg1, unsigned char nArg2, Object_1435A8D70* pArg3, void* pArg4, void* buildConfig, Object_1434DC4C0* pArg6, unsigned char nArg7)
{
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT(buildConfig);
    Object_1435A8D70* pLocal1 = nullptr;
    Object_1435A8D70 tLocal2;
    if (!bcIsStrNullOrEmpty((char*)pArg3))
    {
        if (bcIsRootPath((char*)pArg3))
            pLocal1 = pArg3;
        else
        {
            sub_0000000140940CE0(&tLocal2, pArg4, pArg3);
            sub_00000001419B0520(&tLocal2, &tLocal2);
            pLocal1 = &tLocal2;
        }
    }
    else if (Byte(nArg2) == Byte(2))
        pLocal1 = (Object_1435A8D70*)".build.config";
    else if (sub_00000001434DC4C0(pArg6, (Object_1434DC4C0_1*)g_0000000148227AD0))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 54, (char const*)"The passed in build config path & key are both invalid.");
        sub_0000000143549240(pArg1, 3);
        return;
    }
    else
    {
        unsigned int nLocal3 = sub_00000001435AB570(&tLocal2, pArg4, pArg6);
        if (nLocal3 >= 780)
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 63, (char const*)"Path too long to load build config: %s", pArg4);
            sub_0000000143549240(pArg1, 3);
            return;
        }
        pLocal1 = &tLocal2;
    }
    pArg1->n79 = 1;
    pArg1->p80 = buildConfig;
    sub_00000001435428C0(&pArg1->n48, pLocal1);
    pArg1->t68 = *pArg6;
    pArg1->n78 = nArg7;
    bool bLocal4 = sub_00000001435A9AA0(pArg1, (void*)sub_00000001435AA970);
    if (Byte(bLocal4) != Byte(0))
    {
        if (!sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
        {
            sub_0000000143549240(pArg1, bLocal4);
            return;
        }
        pArg1->n40 = 2;
        pArg1->p10->pA00->Slot2((void*)sub_00000001435A9620, pArg1);
    }
}
