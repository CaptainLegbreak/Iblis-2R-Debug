// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FT_Err_Ok = 0,
};
struct Object_1416D5C10;
struct Object_1416D5C10_1;
struct Object_1416D5C10_2;
struct Object_1416D5C10_3;
struct Object_1431FC2E0;
struct Object_1416D5C10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1416D5C10_2
{
    void* _unk0x00[4];
};
struct Object_1416D5C10_1
{
    void* _unk0x00[3];
};
struct Object_1416D5C10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern void* g_0000000149A20D30[];   // 0x0000000149A20D30
extern char g_000000014AC59990[];   // 0x000000014AC59990
extern void* g_000000014AC59A88;   // 0x000000014AC59A88
extern char g_000000014AC59A90[];   // 0x000000014AC59A90
extern Object_1416D5C10 g_000000014AD8BB48;   // 0x000000014AD8BB48
void sub_0000000140539610(void*);   // 0x0000000140539610
void sub_00000001416D7720(void*, int);   // 0x00000001416D7720
void sub_00000001416D7770(void*, void*);   // 0x00000001416D7770
void sub_00000001416D77C0(void*, int, int, void*);   // 0x00000001416D77C0
int sub_00000001416D79D0(int, void*);   // 0x00000001416D79D0
void* sub_00000001416DCEB0(void*, void*);   // 0x00000001416DCEB0
bool sub_00000001416DFF40(void*, void*);   // 0x00000001416DFF40
void* sub_00000001416E03C0(void*);   // 0x00000001416E03C0
void* sub_00000001416E0490(void*);   // 0x00000001416E0490
void* sub_00000001416E5F40(void*, void*);   // 0x00000001416E5F40
void sub_00000001416E62B0(void*);   // 0x00000001416E62B0
void* sub_00000001416E69F0(void*, void*);   // 0x00000001416E69F0
void sub_00000001416E8680(void*, void*);   // 0x00000001416E8680
int sub_00000001431FC2E0(void*, Object_1431FC2E0**);   // 0x00000001431FC2E0
void sub_000000014320BF10(void*);   // 0x000000014320BF10
void sub_000000014320BF30(void*);   // 0x000000014320BF30

// 0x00000001416D5C10
void sub_00000001416D5C10()
{
    Object_1416D5C10 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.p08 = (void*)sub_00000001416D7720;
    tLocal1.p10 = (void*)sub_00000001416D7770;
    tLocal1.p18 = (void*)sub_00000001416D77C0;
    g_000000014AD8BB48 = tLocal1;
    int result = sub_00000001431FC2E0(&g_000000014AD8BB48, (Object_1431FC2E0**)(&g_000000014AC59A88));
#line 956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT(result == FT_Err_Ok);
    sub_000000014320BF30(g_000000014AC59A88);
    sub_000000014320BF10(g_000000014AC59A88);
    for (int nLocal2 = 0; nLocal2 < 11; ++nLocal2)
    {
        sub_00000001416D79D0(nLocal2, g_0000000149A20D30[nLocal2]);
    }
    sub_00000001416E62B0(g_000000014AC59A90);
    void* pLocal3 = g_000000014AC59990;
    Object_1416D5C10_1 tLocal4;
    sub_00000001416E5F40(pLocal3, &tLocal4);
    Object_1416D5C10_2 tLocal5;
    sub_00000001416E69F0(pLocal3, &tLocal5);
    for (; sub_00000001416DFF40(&tLocal4, &tLocal5); sub_00000001416E0490(&tLocal4))
    {
        Object_1416D5C10_3* pLocal6 = (Object_1416D5C10_3*)sub_00000001416E03C0(&tLocal4);
        void* pLocal7;
        sub_00000001416E8680(g_000000014AC59A90, sub_00000001416DCEB0(&pLocal7, &pLocal6->n08));
        sub_0000000140539610(&pLocal7);
    }
}
