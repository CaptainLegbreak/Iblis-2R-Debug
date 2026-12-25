// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DataTablesStrc;
struct Object_1419D8BC0;
struct Object_1419D9380;
struct Object_140AE8D90;
struct Object_140AE8D90_1;
struct Object_140AE8D90_2;
struct Object_140AE8D90_3;
struct Object_140AE8D90
{
    char _unk0x00[0x130];
    void* p130;                         // 0x130
    char _unk0x138[0x48];
    void* p180;                         // 0x180
    char _unk0x188[0x30];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0xF78];
    void* p1138;                        // 0x1138
    char _unk0x1140[0x130];
    void* p1270;                        // 0x1270
};
struct Object_140AE8D90_1
{
    int n00;                            // 0x00
};
struct Object_140AE8D90_2
{
    int n00;                            // 0x00
};
struct Object_140AE8D90_3
{
    int n00;                            // 0x00
};

int SStrCmpI(void*, void*);   // 0x0000000140335800
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_0000000140A26CE0(int);   // 0x0000000140A26CE0
int sub_0000000140A26D80(void*);   // 0x0000000140A26D80
int sub_0000000140A26EA0(unsigned char, int, void*, void*);   // 0x0000000140A26EA0
void sub_0000000140AE7AA0(void*, void*);   // 0x0000000140AE7AA0
bool sub_0000000140AEABE0(D2AssertSite*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000140AEABE0
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEAD90(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140AEAD90
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEAF20(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140AEAF20
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEB0B0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140AEB0B0
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEB3F0(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB3F0
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEB550(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB550
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEB6B0(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB6B0
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEB810(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB810
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEB970(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB970
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEBAD0(D2AssertSite*, const char*, const void*);   // 0x0000000140AEBAD0
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEBC30(D2AssertSite*, const char*, const void*);   // 0x0000000140AEBC30
// iblis: differs the variables are handed on by their address
bool sub_0000000140AEBD90(D2AssertSite*, const char*, const void*);   // 0x0000000140AEBD90
// iblis: differs the variables are handed on by their address
int sub_0000000140AEBE80(int);   // 0x0000000140AEBE80
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380

// 0x0000000140AE8D90
bool sub_0000000140AE8D90(unsigned char nArg1, void* pArg2, Object_140AE8D90_1* pArg3, Object_140AE8D90_2* pArg4, int nArg5, int nArg6, void* pArg7, Object_140AE8D90_3* pArg8, void* pArg9)
{
    Object_140AE8D90* pLocal1 = (Object_140AE8D90*)DataTablesGetInstance(nArg1);
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p1B8, "dataTable->hSkillNameIdx");
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p130, "dataTable->hSkillCalcIdx");
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p1138, "dataTable->hMissileStatsIdx");
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p180, "dataTable->hMissCalcIdx");
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pLocal1->p1270, "dataTable->hStatsIdx");
    if (nArg5 == 1)
    {
        switch (nArg6)
        {
        case 3:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1B8, (char*)pArg2, 0);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill string in a \\\"skill\\\" function does not correspond to an existing skill.\"", sub_0000000140AEB550, "Skill string in a \"skill\" function does not correspond to an existing skill.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"skill\\\" functions\"", sub_0000000140AEAF20, "Only one parameter is supported for \"skill\" functions", &pArg2, &pArg7);
                unsigned int nLocal2;
                sub_0000000140AE7AA0(pArg2, &nLocal2);
                pArg3->n00 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal1->p130, nLocal2, 1);
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill identifier in a \\\"skill\\\" function does not correspond to an existing identifier in skillcalc.txt.\"", sub_0000000140AEBD90, "Skill identifier in a \"skill\" function does not correspond to an existing identifier in skillcalc.txt.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 0;
                }
                return true;
            }
            break;
        case 4:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1138, (char*)pArg2, 0);
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Missile string in a \\\"miss\\\" function does not correspond to an existing missile.\"", sub_0000000140AEB6B0, "Missile string in a \"miss\" function does not correspond to an existing missile.", &pArg2);
                if (pArg3->n00 >= 0)
                {
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    D2_ASSERT_TEXT(!*(int*)&pArg7, "operand == 0");
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"miss\\\" functions\"", sub_0000000140AEAD90, "Only one parameter is supported for \"miss\" functions", &pArg2, &pArg7);
                unsigned int nLocal3;
                sub_0000000140AE7AA0(pArg2, &nLocal3);
                pArg3->n00 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal1->p180, nLocal3, 1);
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Missile identifier in a \\\"miss\\\" function does not correspond to an existing identifier in misscalc.txt.\"", sub_0000000140AEBD90, "Missile identifier in a \"miss\" function does not correspond to an existing identifier in misscalc.txt.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 0;
                }
                return true;
            }
            break;
        case 5:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1270, (char*)pArg2, 0);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Stat string in a \\\"stat\\\" function does not correspond to an existing stat.\"", sub_0000000140AEB3F0, "Stat string in a \"stat\" function does not correspond to an existing stat.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"stat\\\" functions\"", sub_0000000140AEAD90, "Only one parameter is supported for \"stat\" functions", &pArg2, &pArg7);
                if (!SStrCmpI(pArg2, (void*)"base"))
                {
                    pArg3->n00 = sub_0000000140AEBE80(1);
                }
                else
                {
                    if (!SStrCmpI(pArg2, (void*)"mod"))
                    {
                        pArg3->n00 = sub_0000000140AEBE80(2);
                    }
                    else
                    {
                        if (!SStrCmpI(pArg2, (void*)"accr"))
                        {
                            pArg3->n00 = sub_0000000140AEBE80(0);
                        }
                        else
                        {
                            pArg3->n00 = -1;
                        }
                    }
                }
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Stat identifier in a \\\"stat\\\" function does not correspond to \\\"base\\\", \\\"mod\\\", or \\\"accr\\\".\"", sub_0000000140AEB970, "Stat identifier in a \"stat\" function does not correspond to \"base\", \"mod\", or \"accr\".", &pArg2);
                pArg4->n00 = 1;
                return true;
            }
            break;
        case 6:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1B8, (char*)pArg2, 0);
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill string in a \\\"sklvl\\\" function does not correspond to an existing skill.\"", sub_0000000140AEB550, "Skill string in a \"sklvl\" function does not correspond to an existing skill.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
                if (*(int*)&pArg7 == 1)
                {
                    pArg3->n00 = ((int (*)(unsigned char, void*, void*))pArg9)(nArg1, pArg2, pArg4);
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Level in a \\\"sklvl\\\" function does not correspond to an existing identifier for the base BBE type.\"", sub_0000000140AEBC30, "Level in a \"sklvl\" function does not correspond to an existing identifier for the base BBE type.", &pArg2);
                    return true;
                }
                else
                {
#line 294 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    BC_ASSERT_WITH(*(int*)&pArg7 == 2, "operand == 2", "\"Only two parameters are supported for \\\"sklvl\\\" functions\"", sub_0000000140AEB0B0, "Only two parameters are supported for \"sklvl\" functions", &pArg2, &pArg7);
                    unsigned int nLocal4;
                    sub_0000000140AE7AA0(pArg2, &nLocal4);
                    pArg3->n00 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal1->p130, nLocal4, 1);
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                    BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill identifier in a \\\"sklvl\\\" function does not correspond to an existing identifier in skillcalc.txt.\"", sub_0000000140AEBD90, "Skill identifier in a \"sklvl\" function does not correspond to an existing identifier in skillcalc.txt.", &pArg2);
                    if (pArg3->n00 >= 0)
                    {
                        pArg4->n00 = 0;
                    }
                    return true;
                }
            }
            break;
        case 7:
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_00000001419D9380((Object_1419D9380*)pLocal1->p1B8, (char*)pArg2, 0);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill string in a \\\"sksrc\\\" function does not correspond to an existing skill.\"", sub_0000000140AEB550, "Skill string in a \"sksrc\" function does not correspond to an existing skill.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 1;
                }
                return true;
            }
            else
            {
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(*(int*)&pArg7 == 1, "operand == 1", "\"Only one parameter is supported for \\\"sksrc\\\" functions\"", sub_0000000140AEAF20, "Only one parameter is supported for \"sksrc\" functions", &pArg2, &pArg7);
                unsigned int nLocal5;
                sub_0000000140AE7AA0(pArg2, &nLocal5);
                pArg3->n00 = sub_00000001419D8BC0((Object_1419D8BC0*)pLocal1->p130, nLocal5, 1);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Skill identifier in a \\\"sksrc\\\" function does not correspond to an existing identifier in skillcalc.txt.\"", sub_0000000140AEBD90, "Skill identifier in a \"sksrc\" function does not correspond to an existing identifier in skillcalc.txt.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg4->n00 = 0;
                }
                return true;
            }
        case 8:
        {
            if (!*(int*)&pArg7)
            {
                pArg3->n00 = sub_0000000140A26D80(pArg2);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
                BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Condition string in a \\\"cond\\\" function does not correspond to an existing condition.\"", sub_0000000140AEB810, "Condition string in a \"cond\" function does not correspond to an existing condition.", &pArg2);
                if (pArg3->n00 >= 0)
                {
                    pArg8->n00 = pArg3->n00;
                    pArg4->n00 = 1;
                }
                return true;
                break;
            }
            int nLocal6 = pArg8->n00;
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
            BC_ASSERT_HAND(*(int*)&pArg7 <= sub_0000000140A26CE0(nLocal6), (&c0 = *(const char*)(&nLocal6), &c1 = *(const char*)pArg8, &c2 = *(const char*)(&pArg2), &c3 = *(const char*)(&pArg7)), "operand <= ConditionGetNumParams(condition)", "\"Too many paramaters for \\\"cond\\\" function\"", sub_0000000140AEABE0, "Too many paramaters for \"cond\" function", &c0, &c1, &c2, &c3);
            pArg3->n00 = sub_0000000140A26EA0(nArg1, nLocal6, pArg2, pArg4);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
            BC_ASSERT_WITH(pArg3->n00 >= 0, "outIndex >= 0", "\"Condition parameter in a \\\"cond\\\" function does not correspond to an existing parameter.\"", sub_0000000140AEBAD0, "Condition parameter in a \"cond\" function does not correspond to an existing parameter.", &pArg2);
            return true;
        }
        }
    }
    return false;
}
