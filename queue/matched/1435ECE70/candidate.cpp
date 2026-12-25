// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435ECE70;
struct Object_1435ECE70_1;
struct Object_1435ECE70_2;
struct Object_1435ECE70_3;
struct Object_1435ECE70
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
};
struct Object_1435ECE70_1
{
    void* _unk0x00[6];
};
struct Object_1435ECE70_2
{
    void* _unk0x00[3];
};
struct Object_1435ECE70_3
{
    void* _unk0x00[2];
};
struct Interface_1435ECE70
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_000000014354D620(void*);   // 0x000000014354D620
void* sub_0000000143581F20(void*, void*);   // 0x0000000143581F20
unsigned long long sub_00000001435ED420(void*, void*, void*);   // 0x00000001435ED420
void sub_00000001435ED730(void*, void*, void*);   // 0x00000001435ED730
void sub_00000001435EDB90(unsigned char*, unsigned char*, int);   // 0x00000001435EDB90
void sub_00000001435EE3D0(void*, void*);   // 0x00000001435EE3D0
void* sub_00000001435EE4F0(void*, void*, void*);   // 0x00000001435EE4F0
void sub_00000001435EE8F0(void*);   // 0x00000001435EE8F0
bool sub_00000001435EF020(void*);   // 0x00000001435EF020
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001435ECE70
bool sub_00000001435ECE70(Object_1435ECE70* pArg1, void* pArg2)
{
    if (true)
    {
        LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp", 113, "Selecting entries for tag query %s", pArg2);
    }
    if (!pArg1->n08)
    {
        return false;
    }
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp"
    D2_ASSERT_TEXT(pArg1->p40, "m_currentSelection");
    if (sub_00000001435EF020(&pArg1->n10))
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\tag_table.cpp", 121, "The tag table is empty, all entries will be selected.");
        }
        memset(pArg1->p40, 255, (unsigned long long)pArg1->n0C);
        return false;
    }
    Object_1435ECE70_1 tLocal1;
    sub_0000000143581F20(&tLocal1, pArg1->p00);
    if (bcIsStrNullOrEmpty((char*)pArg2))
    {
        sub_00000001435ED730(pArg1, &tLocal1, pArg1->p40);
        unsigned char nLocal2 = 0;
        sub_000000014354D620(&tLocal1);
        return *(bool*)&nLocal2;
    }
    memset(pArg1->p40, 0, (unsigned long long)pArg1->n0C);
    void* pLocal3 = ((Interface_1435ECE70*)pArg1->p00)->vf1((unsigned long long)pArg1->n0C, 16);
    Object_1435ECE70_3 tLocal5;
    Object_1435ECE70_2 tLocal4;
    sub_00000001435EE3D0(&tLocal4, sub_00000001435EE4F0(&tLocal5, pArg1, &pLocal3));
    void* pLocal6 = (char*)pArg2 + strlen((const char*)pArg2);
    while (pArg2 < pLocal6)
    {
        pArg2 = (void*)sub_00000001435ED420(pArg1, pArg2, &tLocal1);
        sub_00000001435ED730(pArg1, &tLocal1, pLocal3);
        sub_00000001435EDB90((unsigned char*)pArg1->p40, (unsigned char*)pLocal3, pArg1->n0C);
    }
    unsigned char nLocal7 = 0;
    sub_00000001435EE8F0(&tLocal4);
    sub_000000014354D620(&tLocal1);
    return *(bool*)&nLocal7;
}
