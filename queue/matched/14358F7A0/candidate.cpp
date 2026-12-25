// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354B090;
struct Object_14354DFE0;
struct Object_14354EA80;
struct Object_14355F330;
struct Object_143590280;
struct Object_143590440;
struct Object_1435D07A0;
struct Object_14358F7A0;
struct Object_14358F7A0_1;
struct Object_14358F7A0_2;
struct Object_14358F7A0_3;
struct Object_14358F7A0_4;
struct Object_14358F7A0_5;
struct Object_14358F7A0_6;
struct Object_14358F7A0_7;
struct Object_14358F7A0_8;
struct Object_14358F7A0_9;
struct Object_14358F7A0_10;
struct Object_14358F7A0_11;
struct Object_14358F7A0
{
    char _unk0x00[0x10];
    Object_14358F7A0_1* p10;            // 0x10
    char _unk0x18[0x28];
    E8 n40;                             // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x2B];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    void* pB0;                          // 0xB0
    char _unk0xB8[0x4];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0xF];
    unsigned char nCC;                  // 0xCC
    char _unk0xCD[0x3];
    void* pD0;                          // 0xD0
};
struct Object_14358F7A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x29F];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x8F];
    unsigned char n338;                 // 0x338
    char _unk0x339[0x117];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x43F];
    unsigned char n890;                 // 0x890
    char _unk0x891[0x167];
    void* p9F8;                         // 0x9F8
};
struct Object_14358F7A0_2
{
    int _unk0x00[11];
};
struct Object_14358F7A0_3
{
    long long _unk0x00[2];
};
struct Object_14358F7A0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_14358F7A0_5
{
    long long _unk0x00[5];
};
struct Object_14358F7A0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14358F7A0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14358F7A0_8
{
    long long _unk0x00[2];
};
struct Object_14358F7A0_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14358F7A0_10
{
    long long _unk0x00[1];
};
struct Object_14358F7A0_11
{
    unsigned char n00;                  // 0x00
};
struct Interface_14358F7A0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, void*);
};

struct Object_14358FD40
{
    void sub_000000014358FD40(unsigned char);   // 0x000000014358FD40
    void* _unk0x00[1];
};
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void sub_000000014354B090(Object_14354B090*, void*, unsigned char, void*, int, void*, void*, void*, void*, unsigned char, unsigned char, int, void*, void*, Object_14354DFE0**, void*);   // 0x000000014354B090
// iblis: differs the caller passes 4 bytes
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
bool sub_000000014355F330(Object_14355F330*);   // 0x000000014355F330
void sub_0000000143590230(void*, unsigned char);   // 0x0000000143590230
bool sub_0000000143590280(Object_143590280*, int, void*, unsigned int, unsigned int);   // 0x0000000143590280
void sub_0000000143590440(void*, Object_143590440*, void*);   // 0x0000000143590440
void sub_00000001435913D0(void*, void*, void*, void*);   // 0x00000001435913D0
void sub_00000001435919C0(void*);   // 0x00000001435919C0
void* sub_0000000143591AA0(void*);   // 0x0000000143591AA0
void sub_00000001435D07A0(Object_1435D07A0*, void*, unsigned char, int, int, unsigned char, void*, void*);   // 0x00000001435D07A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// one object in the frame
struct Group_14358F7A0_4
{
    int nLocal4;
    int nLocal5;
};

// 0x000000014358F7A0
void sub_000000014358F7A0(Object_14358F7A0* pArg1, void* pArg2, int nArg3, Object_14358F7A0_4* pArg4, void* pArg5, unsigned char nArg6, void* pArg7, unsigned char nArg8)
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == E8(), "m_stage == tactAsyncFilePatchStage::Unknown");
    if (!((Interface_14358F7A0*)pArg1->p10->p9F8)->vf2() || !sub_000000014355F330((Object_14355F330*)(&pArg1->p10->n450)))
    {
        ((Object_14358FD40*)pArg1)->sub_000000014358FD40(5);
        return;
    }
    pArg1->n40 = (E8)1;
    *(Object_14358F7A0_2*)(&pArg1->n44) = *(Object_14358F7A0_2*)pArg4;
    pArg1->p98 = pArg2;
    pArg1->nA0 = nArg3;
    *(Object_14358F7A0_3*)(&pArg1->nBC) = *(Object_14358F7A0_3*)pArg5;
    pArg1->nCC = nArg6;
    pArg1->pD0 = pArg7;
    sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"read_file.patch", (void*)1, 1.0f);
    int nLocal1 = 0;
    E8 nLocal2 = (E8)(unsigned char)((Interface_14358F7A0*)pArg1->p10->p9F8)->vf7(&pArg4->n00, &nLocal1);
    if (nLocal2 != E8())
    {
        Object_14358F7A0_5 tLocal3;
        sub_000000014355BE40(&tLocal3, &pArg4->n00);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 54, "Failed to get base file size for patching, using key: %s", &tLocal3);
        }
        ((Object_14358FD40*)pArg1)->sub_000000014358FD40((unsigned char)nLocal2);
        return;
    }
    pArg1->n70 = nArg8;
    pArg1->p78 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pArg4->n10);
    Group_14358F7A0_4 tGroup4;
    tGroup4.nLocal4 = 0;
    tGroup4.nLocal5 = pArg4->n10;
    Object_14358F7A0_6 tLocal6;
    tLocal6.n00 = 0;
    tLocal6.n04 = nLocal1;
    sub_000000014354B090((Object_14354B090*)(&((Object_14358F7A0_7*)(&pArg1->p10->n338))->n00), &pArg4->n00, pArg4->n28, 0, 0, 0, &tLocal6, &tGroup4.nLocal4, pArg1->p78, 0, pArg1->n70, 0, (void*)sub_0000000143590230, pArg1, (Object_14354DFE0**)(&pArg1->nA8), 0);
    pArg1->p88 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pArg4->n24);
    Object_14358F7A0_8 tLocal8;
    sub_00000001435913D0(&pArg1->p10->n08, &tLocal8, (void*)sub_0000000143590440, pArg1);
    *(Object_14358F7A0_10*)&pArg1->pB0 = *(Object_14358F7A0_10*)&((Object_14358F7A0_9*)sub_0000000143591AA0(&tLocal8))->p18;
    sub_00000001435D07A0((Object_1435D07A0*)sub_0000000143591AA0(&tLocal8), &((Object_14358F7A0_11*)(&pArg4->n14))->n00, pArg4->n29, 0, pArg4->n24, 2, (void*)sub_0000000143590280, pArg1);
    sub_00000001435919C0(&tLocal8);
}
