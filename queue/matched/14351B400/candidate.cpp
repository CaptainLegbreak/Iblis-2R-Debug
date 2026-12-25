// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceW(void*, void*, void*, void*, void*);
struct Object_14351B400;
struct Object_14351B400_1;
struct Object_14351B400_2;
struct Object_14351B400_3;
struct Object_14351B400
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    Object_14351B400_1* p18;            // 0x18
    char _unk0x20[0x20];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    unsigned long long n50;             // 0x50
    unsigned char n58;                  // 0x58
};
struct Object_14351B400_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14351B400_2
{
    void* p00;                          // 0x00
};
struct Object_14351B400_3
{
    long long _unk0x00[66];
};

extern char g_000000014820DDE0[];   // 0x000000014820DDE0
void* sub_000000014351BFD0(void*);   // 0x000000014351BFD0
void sub_000000014351C460(void*, void*, void*);   // 0x000000014351C460
void* sub_000000014351C590(void*, void*);   // 0x000000014351C590
void sub_000000014351CD20(void*);   // 0x000000014351CD20
struct Base_14351B400
{
    Base_14351B400(void*);   // 0x000000014351C5C0
    ~Base_14351B400();   // 0x000000014351C610
    virtual void Slot0();   // 0x000000014351CFD0
    char a00[16];
};
struct Member_14351B400_18
{
    Member_14351B400_18(void*, void*);   // 0x000000014351AE90
    ~Member_14351B400_18();   // 0x000000014351B300
    char a00[8];
};
struct Class_14351B400 : Base_14351B400
{
    virtual void Slot0();   // 0x000000014351CFD0
    Class_14351B400(void* pArg2, Object_14351B400_2* pArg3);
    Member_14351B400_18 m18;
};

// 0x000000014351B400
Class_14351B400::Class_14351B400(void* pArg2, Object_14351B400_2* pArg3)
    : Base_14351B400(0),
      m18(pArg2, pArg3)
{
    int success = ((bool (*)(void*, void*))((Object_14351B400*)this)->p18->p20)(&((Object_14351B400*)this)->p18, &((Object_14351B400*)this)->n40);
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOFileUnit.cpp"
    D2_ASSERT_TEXT(success, "success");
    MultiByteToWideChar(0xFDE9, 0, pArg3->p00, -1, &((Object_14351B400*)this)->n58, 260);
    ((Object_14351B400*)this)->p48 = VirtualAlloc(0, 0x100000, 0x1000, 4);
    void* pLocal2 = sub_000000014351BFD0(&((Object_14351B400*)this)->n58);
    Object_14351B400_3 tLocal3;
    sub_000000014351C460(&tLocal3, &((Object_14351B400*)this)->n58, (void*)((long long)((char*)pLocal2 - (char*)(&((Object_14351B400*)this)->n58)) >> 1));
    int nLocal7;
    int nLocal4;
    int nLocal6;
    int nLocal5;
    success = GetDiskFreeSpaceW(&tLocal3, &nLocal4, &nLocal5, &nLocal6, &nLocal7);
    if (success && !(nLocal5 & nLocal5 - 1))
    {
        ((Object_14351B400*)this)->n50 = (unsigned long long)(unsigned int)(nLocal5 - 1);
        if (((Object_14351B400*)this)->n50 <= 0xFFFF)
        {
        }
        else
        {
            void* pLocal8;
            sub_000000014351CD20(sub_000000014351C590(&pLocal8, ((Object_14351B400*)this)));
        }
    }
    else
    {
        ((Object_14351B400*)this)->n50 = 0xFFFF;
    }
}
