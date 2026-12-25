// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D04FF0;
struct Object_140D04FF0_1;
struct Object_140D04FF0_3;
struct UNIT;
struct Object_140CE2AE0;
struct Object_140CE2AE0_1;
struct Object_140CE2AE0_2;
struct Object_140CE2AE0_3;
struct Object_140CE2AE0
{
    long long _unk0x00[3];
};
struct Object_140CE2AE0_1
{
    char _unk0x00[0x5818];
    unsigned char n5818;                // 0x5818
    char _unk0x5819[0x15297];
    unsigned char n1AAB0;               // 0x1AAB0
};
struct Object_140CE2AE0_2
{
    void* _unk0x00[3];
};
struct Object_140CE2AE0_3
{
    void* _unk0x00[8];
};
struct Interface_140CE2AE0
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
    virtual void* vf14();
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
int sub_0000000140CE1F10(void*, void*, void*, unsigned char, void*, void*);   // 0x0000000140CE1F10
// iblis: differs the result is used here
void sub_0000000140CF7840(void*);   // 0x0000000140CF7840
void sub_0000000140CFD880(void*, void*, void*, void*);   // 0x0000000140CFD880
void* sub_0000000140CFDD50(void*, void*);   // 0x0000000140CFDD50
void* sub_0000000140CFDE90(void*, void*);   // 0x0000000140CFDE90
void* sub_0000000140CFE0A0(void*, void*);   // 0x0000000140CFE0A0
void* sub_0000000140CFE2B0(void*);   // 0x0000000140CFE2B0
void* sub_0000000140D04FF0(Object_140D04FF0*, int, void*, Object_140D04FF0_1*, void*, Object_140D04FF0_3*);   // 0x0000000140D04FF0
void sub_0000000140D0B3C0(void*);   // 0x0000000140D0B3C0
void sub_0000000140D0BED0(void*);   // 0x0000000140D0BED0
void sub_0000000140D0BF10(void*);   // 0x0000000140D0BF10
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE2AE0
int Handle_CCMD_INSERTITEMITEMINV(Object_140CE2AE0_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 21, "len == sizeof(command)");
    Object_140CE2AE0 tLocal3;
    memcpy(&tLocal3, pArg3, (long long)nArg4);
    void* pLocal4 = 0;
    void* pLocal5;
    sub_0000000140CF7840(&pLocal5);
    void* pLocal6 = sub_0000000140BA3EF0(&pArg1->n1AAB0);
    void* pLocal7 = ((Interface_140CE2AE0*)pLocal6)->vf14();
    int nLocal8 = sub_0000000140CE1F10(pArg1, pArg2, &tLocal3, 0, &pLocal4, &pLocal5);
    if (nLocal8 != 4)
    {
        int nLocal1 = nLocal8;
        sub_0000000140D0BF10(&pLocal5);
        return nLocal1;
    }
    void* pLocal9 = &pArg1->n5818;
    int nLocal10 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x164C);
    Object_140CE2AE0_2 tLocal12;
    void* pLocal11 = sub_0000000140CFE0A0(&tLocal12, sub_0000000140CFE2B0(&pLocal5));
    void* pLocal14;
    Object_140CE2AE0_3 tLocal15;
    void* pLocal13 = sub_0000000140CFDE90(&pLocal14, sub_0000000140D04FF0((Object_140D04FF0*)(&tLocal15), nLocal10, pLocal11, (Object_140D04FF0_1*)(&pArg1), &tLocal3, (Object_140D04FF0_3*)(&pLocal4)));
    void* pLocal17;
    void* pLocal16 = sub_0000000140CFDD50(&pLocal17, &pLocal7);
    sub_0000000140CFD880(pLocal9, (void*)"", pLocal16, pLocal13);
    sub_0000000140D0B3C0(&tLocal15);
    sub_0000000140D0BED0(&tLocal12);
    int nLocal2 = 0;
    sub_0000000140D0BF10(&pLocal5);
    return nLocal2;
}
