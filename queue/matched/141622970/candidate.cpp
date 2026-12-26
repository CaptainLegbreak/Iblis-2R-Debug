// iblis: std:c++17
#include "D2Assert.h"
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// A check whose report gets a message and the variables it speaks of.


struct Buffer;
struct Object_14033A3B0;
struct Object_142A47E70;
struct Setting_140451B30;
struct Object_141622970;
struct Object_141622970_1;
struct Object_141622970_2;
struct Object_141622970_3;
struct Object_141622970_4;
struct Object_141622970_5;
struct Object_141622970_6;
struct Object_141622970_7;
struct Object_141622970_8;
struct Value_14162A8C0
{
    Value_14162A8C0(void*);   // 0x000000014162A8C0
    ~Value_14162A8C0();   // 0x0000000140366EE0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[184];
};
struct Value_140583090
{
    Value_140583090(void*, void*);   // 0x0000000140583090
    // iblis: differs a constructor
    ~Value_140583090();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_141622970
{
    Object_141622970() = default; Object_141622970(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141622970_1
{
    void* _unk0x00;
    char _unk0x08[184];
};
struct Object_141622970_2
{
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_141622970_3
{
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_141622970_4
{
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_141622970_5
{
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_141622970_6
{
    long long _unk0x00[24];
};
struct Object_141622970_7
{
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_141622970_8
{
    void* _unk0x00;
    char _unk0x08[32];
};

extern char g_0000000145FB2D58[];   // 0x0000000145FB2D58
extern unsigned char g_000000014AAE1D76;   // 0x000000014AAE1D76
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140366EE0_FreeBuffer(Buffer&);   // 0x0000000140366EE0
// iblis: differs another function here has the name and the same parameters
Setting_140451B30& sub_0000000140451B30();   // 0x0000000140451B30
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
bool sub_0000000141003140(unsigned char);   // 0x0000000141003140
void* sub_00000001415B3350(void*);   // 0x00000001415B3350
bool sub_00000001416244F0();   // 0x00000001416244F0
bool sub_00000001416246B0();   // 0x00000001416246B0
bool sub_0000000141626AB0(D2AssertSite*, const char*, void* const&, const void*);   // 0x0000000141626AB0
// iblis: differs the variables are handed on by their address
void* sub_00000001416446B0(void*, int, void*);   // 0x00000001416446B0
bool sub_0000000141644D00(void*);   // 0x0000000141644D00
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0

namespace PanelManager { void* LoadPanel(void* pArg1, void* pArg2); }
// 0x0000000141622970
void* PanelManager::LoadPanel(void* pArg1, void* pArg2)
{
    Object_141622970 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145FB2D58, 1);
    void* pLocal3 = 0;
    if (pArg2)
    {
        unsigned char nLocal5;
        void* pLocal4 = Allocator_143E5C680(&nLocal5);
        void* pLocal6 = pArg2;
        Object_141622970_1 tLocal7;
        sub_0000000140354F20(&tLocal7, pLocal6, pLocal4);
        if (sub_0000000140481490() && sub_0000000141644D00((void*)&(const Value_14162A8C0&)(void*)&(const Value_140583090&)Value_140583090((void*)"Controller/PC/Handheld/", &tLocal7)))
        {
            Object_141622970_2 tLocal8;
            sub_0000000140530F90(&tLocal7, &((Value_140583090*)(&tLocal8))->Value_140583090::Value_140583090((void*)"Controller/PC/Handheld/", &tLocal7));
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
        else
        {
            if (sub_0000000140336790())
            {
                if (!sub_0000000140336690() && sub_0000000141644D00((void*)&(const Value_14162A8C0&)(void*)&(const Value_140583090&)Value_140583090((void*)"Controller/PC/", &tLocal7)))
                {
                    Object_141622970_3 tLocal9;
                    sub_0000000140530F90(&tLocal7, &((Value_140583090*)(&tLocal9))->Value_140583090::Value_140583090((void*)"Controller/PC/", &tLocal7));
                    FreeBuffer(*(Buffer*)(&tLocal9));
                }
                else
                {
                    if (sub_0000000141003140(0) && sub_0000000141644D00((void*)&(const Value_14162A8C0&)(void*)&(const Value_140583090&)Value_140583090((void*)"Controller/Console/Switch/", &tLocal7)))
                    {
                        Object_141622970_4 tLocal10;
                        sub_0000000140530F90(&tLocal7, &((Value_140583090*)(&tLocal10))->Value_140583090::Value_140583090((void*)"Controller/Console/Switch/", &tLocal7));
                        FreeBuffer(*(Buffer*)(&tLocal10));
                    }
                    else
                    {
                        if (sub_0000000140336690() && sub_0000000141644D00((void*)&(const Value_14162A8C0&)(void*)&(const Value_140583090&)Value_140583090((void*)"Controller/Console/", &tLocal7)))
                        {
                            Object_141622970_5 tLocal11;
                            sub_0000000140530F90(&tLocal7, &((Value_140583090*)(&tLocal11))->Value_140583090::Value_140583090((void*)"Controller/Console/", &tLocal7));
                            FreeBuffer(*(Buffer*)(&tLocal11));
                        }
                        else
                        {
                            Object_141622970_6 tLocal12;
                            Object_141622970_7 tLocal13;
                            ((Value_14162A8C0*)(&tLocal12))->Value_14162A8C0::Value_14162A8C0(&((Value_140583090*)(&tLocal13))->Value_140583090::Value_140583090((void*)"Controller/", &tLocal7));
                            unsigned char nLocal14 = (unsigned char)sub_0000000141644D00(&tLocal12);
                            sub_0000000140366EE0_FreeBuffer(*(Buffer*)(&tLocal12));
                            FreeBuffer(*(Buffer*)(&tLocal13));
                            if (nLocal14)
                            {
                                Object_141622970_8 tLocal15;
                                sub_0000000140530F90(&tLocal7, &((Value_140583090*)(&tLocal15))->Value_140583090::Value_140583090((void*)"Controller/", &tLocal7));
                                FreeBuffer(*(Buffer*)(&tLocal15));
                            }
                        }
                    }
                }
            }
        }
        unsigned char nLocal16 = sub_0000000142A47E70((Object_142A47E70*)&sub_0000000140451B30()) ? true : false;
        int nLocal17;
        if (sub_00000001416244F0())
        {
            if (sub_0000000140481490())
            {
                nLocal17 = nLocal16 ? 10 : 9;
            }
            else
            {
                if (sub_0000000140336690())
                {
                    if (sub_0000000141003140(1))
                    {
                        nLocal17 = nLocal16 ? 10 : 9;
                    }
                    else
                    {
                        nLocal17 = nLocal16 ? 8 : 7;
                    }
                }
                else
                {
                    if (sub_0000000140336790())
                    {
                        if (nLocal16)
                        {
                            nLocal17 = 6;
                        }
                        else
                        {
                            nLocal17 = sub_00000001416246B0() ? 12 : 5;
                        }
                    }
                    else
                    {
                        if (nLocal16)
                        {
                            nLocal17 = 4;
                        }
                        else
                        {
                            nLocal17 = sub_00000001416246B0() ? 11 : 3;
                        }
                    }
                }
            }
        }
        else
        {
            nLocal17 = sub_00000001416246B0() ? 2 : 1;
        }
        if (g_000000014AAE1D76)
        {
            nLocal17 = 9;
        }
        unsigned char nLocal18;
        sub_0000000140947140(&nLocal18, pArg2, (void*)"UI Panel");
        if (sub_0000000141644D00(&tLocal7))
        {
            pLocal3 = sub_00000001415B3350(sub_00000001416446B0(c_str(&tLocal7), nLocal17, pArg1));
            if (pLocal3)
            {
                void* pLocal19 = pArg2;
                void* pLocal20 = sub_0000000140699950(pLocal3);
#line 1186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp"
                BC_ASSERT_WITH(!sub_00000001437763E0((unsigned char*)pLocal20, (unsigned char*)pLocal19), "bcStrCmp(panel->GetName(), panelName) == 0", "\"Root object name %s is not what is expected (%s)\"", sub_0000000141626AB0, "Root object name %s is not what is expected (%s)", sub_0000000140699950(pLocal3), &pArg2);
            }
        }
        sub_0000000140948F80(&nLocal18);
        sub_0000000140366EE0_FreeBuffer(*(Buffer*)(&tLocal7));
    }
    void* pLocal1 = pLocal3;
    sub_000000014033AAB0(&tLocal2);
    return pLocal1;
}
