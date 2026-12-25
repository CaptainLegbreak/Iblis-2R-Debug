// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct sub_0000000142E707A0_Record;
struct Object_1430D2CD0;
struct Object_1430D2CD0;
struct Object_1430D2CD0_2;
struct Object_1430D2CD0_3;
struct Object_1430D2CD0_4;
struct Object_1430D2CD0_5;
struct Object_1430D2CD0_6;
struct Object_1430D2CD0_7;
struct Object_1430D2CD0
{
    void* _unk0x00[2];
};
struct Object_1430D2CD0_2
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xDF];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_1430D2CD0_3
{
    void* _unk0x00[3];
};
struct Object_1430D2CD0_4
{
    void* _unk0x00[3];
};
struct Object_1430D2CD0_5
{
    int n00;                            // 0x00
};
struct Object_1430D2CD0_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430D2CD0_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1430D2CD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
bool sub_00000001430D5070(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001430D5070
// iblis: differs the variables are handed on by their address
bool sub_00000001430D5200(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001430D5200
// iblis: differs the variables are handed on by their address
void sub_00000001430D6930(int, void*);   // 0x00000001430D6930
void* sub_00000001430D76A0(void*, void*, int);   // 0x00000001430D76A0
void* sub_00000001430D7E10(void*, void*);   // 0x00000001430D7E10
bool sub_00000001430D8B10(void*, void*);   // 0x00000001430D8B10
void* sub_00000001430DC4C0(void*);   // 0x00000001430DC4C0
void* sub_00000001430DCB00(void*);   // 0x00000001430DCB00
void* sub_00000001430DCE70(void*, void*);   // 0x00000001430DCE70
void* sub_00000001430DD0F0(void*);   // 0x00000001430DD0F0
void* sub_00000001430DD5B0(void*, void*, void*);   // 0x00000001430DD5B0
void* sub_00000001430DEC80(void*);   // 0x00000001430DEC80

// 0x00000001430D2CD0
void sub_00000001430D2CD0(Object_1430D2CD0_2* pArg1, int nArg2, void* pArg3)
{
    Object_1430D2CD0 tLocal1;
    tLocal1 = *(Object_1430D2CD0*)pArg3;
    sub_00000001430D6930(nArg2, &tLocal1);
    void* pLocal2 = &pArg1->n1E8;
    Object_1430D2CD0_3 tLocal4;
    void* pLocal3 = sub_00000001430DD5B0(pLocal2, &tLocal4, &nArg2);
    void* pLocal5 = &pArg1->n1E8;
    Object_1430D2CD0_4 tLocal7;
    void* pLocal6 = sub_00000001430DCE70(pLocal5, &tLocal7);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    BC_ASSERT_HAND(sub_00000001430D8B10(pLocal3, pLocal6), (&c0 = *(const Reported*)pArg1, &c1 = *(const char*)(&nArg2)), "m_textureViews.find(slot) == m_textureViews.end()", "\"Trying to update views for a slot that's owned by the task\"", sub_00000001430D5070, "Trying to update views for a slot that's owned by the task", &c0.n00, &c1);
    int nLocal9;
    int nLocal8 = ((Object_1430D2CD0_5*)sub_00000001430D7E10(&nLocal9, &nArg2))->n00;
    int nLocal10 = nLocal8;
    void* pLocal11 = sub_00000001430DD0F0(&pArg1->n108);
    void* pLocal12 = sub_00000001430DC4C0(&pArg1->n108);
    Object_1430D2CD0_7* pLocal13 = (Object_1430D2CD0_7*)sub_00000001430D76A0(pLocal12, pLocal11, nLocal10);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    BC_ASSERT_HAND(pLocal13 != sub_00000001430DD0F0(&pArg1->n108), (&c0 = *(const Reported*)pArg1, &c1 = *(const char*)(&nArg2)), "tableIt != m_textures.end()", "\"Trying to update views for a slot that's not used by the task\"", sub_00000001430D5200, "Trying to update views for a slot that's not used by the task", &c0.n00, &c1);
    void* pLocal14 = ((Object_1430D2CD0_6*)sub_0000000142B782F0())->p10;
    ((Interface_1430D2CD0*)pLocal14)->vf32(pLocal13->p08, 0, 0, sub_00000001403D26B0(sub_00000001430DEC80(pArg3)), sub_00000001430DCB00(pArg3));
}
