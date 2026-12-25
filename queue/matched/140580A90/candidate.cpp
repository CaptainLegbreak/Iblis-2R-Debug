// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14041E750;
struct Object_140580A90;
struct Object_140580A90_1;
struct Object_140580A90_2;
struct Object_140580A90_3;
struct Object_140580A90_4;
struct Object_140580A90_5;
struct Object_140580A90_6;
struct Object_142A47CA0;
struct Object_140580A90_6
{
    void* _unk0x00[4];
};
struct Object_140580A90_5
{
    void* _unk0x00[3];
};
struct Object_140580A90_4
{
    void* _unk0x00[5];
};
struct Object_140580A90_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140580A90_2
{
    void* _unk0x00[3];
};
struct Object_140580A90_1
{
    void* _unk0x00[3];
};
struct Object_140580A90
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void* sub_00000001404448D0(void*, void*, void*);   // 0x00000001404448D0
void* sub_000000014057FEF0();   // 0x000000014057FEF0
void* sub_0000000140580490();   // 0x0000000140580490
void* sub_00000001405827D0(void*, void*);   // 0x00000001405827D0
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_00000001405864C0(void*, void*, void*, void*);   // 0x00000001405864C0
void* sub_0000000140586AD0(void*, void*);   // 0x0000000140586AD0
void* sub_0000000140586B20(void*, void*);   // 0x0000000140586B20
void* sub_00000001405874B0(void*);   // 0x00000001405874B0
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587B80(void*);   // 0x0000000140587B80
bool sub_000000014058B000(void*);   // 0x000000014058B000
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_000000014058B100(void*, void*, void*);   // 0x000000014058B100
bool sub_00000001419C5810();   // 0x00000001419C5810
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140580A90
void* sub_0000000140580A90(void* pArg1, void* pArg2)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Settings\\SoundSettings.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014058B000(pArg2), "!channels.empty()", "Advanced Sound Setting should control at least 1 audio channel");
    Object_140580A90 tLocal1;
    sub_0000000140586B20(&tLocal1, pArg2);
    void* pLocal2 = sub_000000014057FEF0();
    Object_140580A90_1 tLocal3;
    sub_000000014058B100(pLocal2, &tLocal3, pArg1);
    Object_140580A90_2 tLocal4;
    if (sub_0000000140587B20(&tLocal3, sub_000000014058B040(pLocal2, &tLocal4)))
    {
        void* pLocal5 = ((Object_140580A90_3*)sub_0000000140587B80(&tLocal3))->p28;
        sub_00000001405874B0(&tLocal1);
        return pLocal5;
    }
    else
    {
        int nLocal6 = sub_00000001419C5810() ? sub_000000014041E750((Object_14041E750*)sub_0000000140580490()) : 0;
        Buffer tLocal7;
        void* pLocal8 = sub_000000014376F6D0(&tLocal7, nLocal6);
        Buffer tLocal9;
        void* pLocal10 = sub_0000000140583050(sub_0000000140583090(&tLocal9, (void*)"Audio ", pArg1), (void*)" Preset ");
        Buffer tLocal11;
        sub_0000000140335390(&tLocal11, sub_0000000140583010(pLocal10, pLocal8));
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal7);
        void* pLocal12 = operator new(360);
        Object_142A47CA0* pLocal13;
        if (pLocal12)
        {
            Object_140580A90_4 tLocal14;
            Object_140580A90_4* pLocal15 = &tLocal14;
            Object_140580A90_5 tLocal16;
            Object_140580A90_5* pLocal17 = &tLocal16;
            void* pLocal18 = sub_00000001405827D0(pLocal15, sub_0000000140586AD0(pLocal17, &tLocal1));
            void* pLocal19 = sub_000000014033DC20(&tLocal11);
            pLocal13 = (Object_142A47CA0*)sub_00000001404448D0(pLocal12, pLocal19, pLocal18);
        }
        else
            pLocal13 = nullptr;
        Object_142A47CA0* pLocal20 = pLocal13;
        pLocal20->sub_0000000142A47CA0(0, 100);
        sub_0000000142A47C40(pLocal20, 100);
        Object_140580A90_6 tLocal21;
        sub_00000001405864C0(pLocal2, &tLocal21, pArg1, &pLocal20);
        Object_142A47CA0* pLocal22 = pLocal20;
        FreeBuffer(tLocal11);
        sub_00000001405874B0(&tLocal1);
        return pLocal22;
    }
    return sub_00000001405874B0(&tLocal1);
}
