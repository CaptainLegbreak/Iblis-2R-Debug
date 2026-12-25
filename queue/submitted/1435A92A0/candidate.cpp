// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_14355F330;
struct Object_1435A92A0;
struct Object_1435A92A0_1;
struct Object_1435A92A0_2;
struct Object_1435A92A0_3;
struct Object_1435A92A0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1435A92A0_2
{
    char _unk0x00[0x450];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x5AF];
    Object_1435A92A0_3* pA00;               // 0xA00
};
struct Object_1435A92A0_1
{
    char _unk0x00[0x310];
};
struct Object_1434DC4C0
{
    char _unk0x00[0x10];
};
struct Object_1435A92A0
{
    char _unk0x00[0x10];
    Object_1435A92A0_2* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    Object_1434DC4C0 t68;                   // 0x68
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    char _unk0x7A[0x16];
    void* p90;                              // 0x90
};

extern char g_0000000148227AD0[];   // 0x0000000148227AD0
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_00000001435A9620(void*);   // 0x00000001435A9620
bool sub_00000001435A9AA0(void*, void*);   // 0x00000001435A9AA0
void sub_00000001435AA970(void*, void*, void*);   // 0x00000001435AA970
int sub_00000001435AB570(void*, void*, void*);   // 0x00000001435AB570
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435A92A0
void sub_00000001435A92A0(Object_1435A92A0* pArg1, void* pArg2, Object_1434DC4C0* pArg3, void* patchConfig, unsigned char nArg5)
{
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
    D2_ASSERT(patchConfig);
    if (sub_00000001434DC4C0(pArg3, (Object_1434DC4C0_1*)g_0000000148227AD0))
    {
        sub_0000000143549240(pArg1, 3);
        return;
    }
    Object_1435A92A0_1 tLocal1;
    unsigned int nLocal2 = sub_00000001435AB570(&tLocal1, pArg2, pArg3);
    if (nLocal2 >= 780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp", 152, (char const*)"Path too long to load patch config: %s", pArg2);
        sub_0000000143549240(pArg1, 3);
        return;
    }
    pArg1->n79 = 3;
    pArg1->p90 = patchConfig;
    sub_00000001435428C0(&pArg1->n48, &tLocal1);
    pArg1->t68 = *pArg3;
    pArg1->n78 = nArg5;
    bool bLocal3 = sub_00000001435A9AA0(pArg1, (void*)sub_00000001435AA970);
    if (Byte(bLocal3) != Byte(0))
    {
        if (sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
        {
            pArg1->n40 = 2;
            pArg1->p10->pA00->Slot2((void*)sub_00000001435A9620, pArg1);
            return;
        }
        sub_0000000143549240(pArg1, bLocal3);
    }
}
