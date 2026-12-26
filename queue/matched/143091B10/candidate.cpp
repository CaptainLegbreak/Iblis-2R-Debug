// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101CC50;
struct Object_141024F80;
struct Object_143092F70;
struct ShaderManager;
struct sub_0000000142E707A0_Record;
struct Object_143091B10;
struct Object_143091B10_1;
struct Object_143091B10_2;
struct Object_143091B10_3;
struct Object_143091B10_4;
struct Object_143091B10_5;
struct Object_143091B10_5;
struct Object_143091B10_7;
struct Object_143091B10_8;
struct Object_143091B10_9;
struct Object_143091B10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3A7];
    unsigned char n3A8;                 // 0x3A8
    char _unk0x3A9[0xF];
    unsigned char n3B8;                 // 0x3B8
    char _unk0x3B9[0xF];
    void* p3C8;                         // 0x3C8
    char _unk0x3D0[0x48];
    void* p418;                         // 0x418
};
struct Object_143091B10_1
{
    long long _unk0x00[2];
};
struct Object_143091B10_2
{
    void* _unk0x00[5];
};
struct Object_143091B10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143091B10_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143091B10_5
{
    void* _unk0x00[2];
};
struct Object_143091B10_7
{
    void* _unk0x00[2];
};
struct Object_143091B10_8
{
    void* p00;                          // 0x00
};
struct Object_143091B10_9
{
    long long _unk0x00[20];
};
struct Interface_143091B10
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
    virtual void* vf29(void*, void*, void*);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_000000014101CBE0(Object_14101CC50*);   // 0x000000014101CBE0
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000141024F80(Object_141024F80*, unsigned char, unsigned char, int, int);   // 0x0000000141024F80
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void sub_0000000143092F70(Object_143092F70*);   // 0x0000000143092F70
int sub_00000001430940B0(void*);   // 0x00000001430940B0
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000143091B10
void sub_0000000143091B10(Object_143091B10* pArg1, void* pArg2)
{
    Object_143091B10_4* pLocal1 = (Object_143091B10_4*)sub_0000000142B782F0();
    pArg1->p418 = pArg2;
    Object_143091B10_1 tLocal11 = {};
    void* pLocal2 = pArg1;
    Object_143091B10_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000142C86A90(pLocal3, 0);
    int nLocal6 = sub_0000000141023070(4, 1);
    Object_143091B10_3 tLocal7;
    tLocal7.n00 = 512;
    tLocal7.n04 = 512;
    void* pLocal8 = (void*)(*(long long*)((char*)&tLocal7 + 0));
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal1->p10;
    Object_143091B10_5 tLocal12;
    tLocal12 = *(Object_143091B10_5*)(&tLocal11);
    sub_00000001430C0550(pLocal2, pLocal10, pLocal9, nLocal6, 1, 31, &pArg1->n3A8, (void*)"LUT Preview", 2, pLocal5, &tLocal12, 1, 0);
    void* pLocal13 = sub_0000000142B63A00();
    Object_143091B10_7 tLocal14;
    sub_0000000142B6ECA0(&pArg1->n3B8, sub_0000000142B72160((ShaderManager*)pLocal13, &tLocal14, (void*)"lut_view", (void*)"lut_view"));
    ((SharedRef_1407E4300*)(&tLocal14))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_0000000143092F70((Object_143092F70*)pArg1);
    void* pLocal15 = ((Object_143091B10_8*)sub_0000000142CC8F90(&pArg1->n00))->p00;
    Object_143091B10_9 tLocal16;
    sub_000000014101CBE0((Object_14101CC50*)(&tLocal16));
    sub_0000000141024F80((Object_141024F80*)(&tLocal16), 3, 6, 0, 1);
    void* pLocal17;
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_lut_view.cpp"
    D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_143091B10*)pLocal1->p10)->vf29(&pLocal17, &tLocal16, &pArg1->p3C8)) || false), "false");
    ((Interface_143091B10*)pLocal1->p10)->vf32(pArg1->p3C8, 0, 0, sub_00000001430940B0(&pLocal15), &pLocal15);
}
