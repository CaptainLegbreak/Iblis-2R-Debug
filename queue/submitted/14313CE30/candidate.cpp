// iblis: std:c++17
#include "D2Assert.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14106F570;
struct Object_142CC30F0;
struct Object_1430C18B0;
struct Object_14313D410;
struct Object_14313DC40;
struct Object_14313DF40;
struct sub_0000000142E707A0_Record;
struct Object_14313CE30;
struct Object_14313CE30_1;
struct Object_14313CE30_2;
struct Object_14313CE30_3;
struct Object_14313CE30_4;
struct Object_14313CE30_5;
struct Object_14313CE30_6;
struct Object_14313CE30_7;
struct Object_14313CE30_7;
struct Object_14313CE30_9;
struct Object_14313CE30
{
    Object_14313CE30_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3A7];
    unsigned char n3B0;                 // 0x3B0
    char _unk0x3B1[0x27];
    void* p3D8;                         // 0x3D8
    char _unk0x3E0[0x8];
    unsigned char n3E8;                 // 0x3E8
    char _unk0x3E9[0x7];
    void* p3F0;                         // 0x3F0
    unsigned char n3F8;                 // 0x3F8
    char _unk0x3F9[0x13];
    int n40C;                           // 0x40C
    int n410;                           // 0x410
    char _unk0x414[0x48];
    unsigned char n45C;                 // 0x45C
};
struct Object_14313CE30_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_14313CE30_2
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_14313CE30_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14313CE30_4
{
    long long _unk0x00[2];
};
struct Object_14313CE30_5
{
    void* _unk0x00[5];
};
struct Object_14313CE30_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14313CE30_7
{
    void* _unk0x00[2];
};
struct Object_14313CE30_9
{
    void* p00;                          // 0x00
};
struct Interface_14313CE30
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
    virtual void vf10(void*, void*);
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

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
void* sub_000000014038F960();   // 0x000000014038F960
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142CC30F0(Object_142CC30F0*);   // 0x0000000142CC30F0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
int sub_00000001430940B0(void*);   // 0x00000001430940B0
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0
void sub_000000014313D410(Object_14313D410*);   // 0x000000014313D410
void sub_000000014313DC40(Object_14313DC40*);   // 0x000000014313DC40
void sub_000000014313DF40(Object_14313DF40*);   // 0x000000014313DF40
int sub_000000014313EF50(void*);   // 0x000000014313EF50
char const* bcStrStr(void*, void*);   // 0x00000001437767A0

// 0x000000014313CE30
void sub_000000014313CE30(Object_14313CE30* pArg1, void* pArg2)
{
    sub_000000014313DF40((Object_14313DF40*)pArg1);
    Object_14313CE30_1* pLocal1 = (Object_14313CE30_1*)sub_0000000142B782F0();
    void* pLocal2 = sub_000000014038F960();
    void* pLocal3;
    (*((Class_1412CFB90*)(&pArg1->n3E8)) = FindOrLoadTexture(pLocal2, &pLocal3, pArg2));
    ((Temp_1410668D0*)(&pLocal3))->Temp_1410668D0::~Temp_1410668D0();
    if (sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pArg1->n3E8)))
    {
        void* pLocal4;
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_texture_view.cpp"
        D2_ASSERT_TEXT((sub_000000014101F7F0((unsigned char*)((Interface_14313CE30*)pLocal1->p10)->vf29(&pLocal4, &pArg1->p00->n260, &pArg1->p3F0)) || false), "false");
        void* pLocal5 = sub_0000000142CC30F0((Object_142CC30F0*)sub_0000000142B78350());
        void* aLocal6[] = { sub_0000000142CC32B0(sub_000000014106B4B0(&pArg1->n3E8)), pLocal5, pLocal5, pLocal5, pLocal5, pLocal5, pLocal5, pLocal5, pLocal5, pLocal5, pLocal5 };
        ((Interface_14313CE30*)pLocal1->p10)->vf32(pArg1->p3F0, 0, 0, sub_000000014313EF50(aLocal6), aLocal6);
        pArg1->n45C = bcStrStr(pArg2, (void*)"_NRM") != 0 ? 1 : 0;
        void* pLocal7 = &pArg1->n08;
        sub_00000001430C18B0((Object_1430C18B0*)pLocal7, &pLocal1->n348);
        ((Interface_14313CE30*)pLocal1->p10)->vf10(((Object_14313CE30_3*)sub_000000014106B4B0(&pArg1->n3E8))->p08, &pArg1->n3F8);
        Object_14313CE30_4 tLocal17 = {};
        void* pLocal8 = &pArg1->n08;
        Object_14313CE30_5 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = sub_0000000142C86A90(pLocal9, 0);
        int nLocal12 = sub_0000000141023070(4, 1);
        Object_14313CE30_6 tLocal13;
        tLocal13.n00 = pArg1->n40C;
        tLocal13.n04 = pArg1->n410;
        void* pLocal14 = (void*)(*(long long*)((char*)&tLocal13 + 0));
        void* pLocal15 = pLocal14;
        void* pLocal16 = pLocal1->p10;
        Object_14313CE30_7 tLocal18;
        tLocal18 = *(Object_14313CE30_7*)(&tLocal17);
        sub_00000001430C0550(pLocal8, pLocal16, pLocal15, nLocal12, 1, 31, &pArg1->n3B0, (void*)"Texture Preview Source", 2, pLocal11, &tLocal18, 1, 0);
        void* pLocal19 = ((Object_14313CE30_9*)sub_0000000142CC8F90(&pArg1->n08))->p00;
        ((Interface_14313CE30*)pLocal1->p10)->vf32(pArg1->p3D8, 0, 0, sub_00000001430940B0(&pLocal19), &pLocal19);
        sub_000000014313DC40((Object_14313DC40*)pArg1);
        sub_000000014313D410((Object_14313D410*)pArg1);
    }
}
