// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Mapping_140B55870;
struct Object_1434F17C0;
struct Object_1434F4BC0;
struct FILEREC;
struct Object_1434F4BC0_2;
struct Object_1434F4BC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct FILEREC
{
    char _unk0x00[0x128];
    void* handle;                           // 0x128
    char _unk0x130[0x8];
    void* p138;                             // 0x138
};
struct Object_1434F4BC0_2
{
    char _unk0x00[0x1420];
    unsigned char n1420;                    // 0x1420
};

unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void* sub_00000001434F01A0();   // 0x00000001434F01A0
void sub_00000001434F17C0(Object_1434F17C0*);   // 0x00000001434F17C0
void* sub_00000001434FBCC0(void*);   // 0x00000001434FBCC0
void* sub_00000001434FDD90(void*, int);   // 0x00000001434FDD90
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes
void SErrSetLastError(unsigned long);   // 0x00000001437D6850

// a local with a destructor
struct Scoped_1434F4BC0_3
{
    Scoped_1434F4BC0_3();                   // 0x00000001434FB640
    ~Scoped_1434F4BC0_3();                  // 0x00000001434FBB20
    unsigned char a00;
};
// 0x00000001434F4BC0
void* sub_00000001434F4BC0(FILEREC* file, unsigned int offset, void* pArg3, void* bufferbegin, int bytestoread, unsigned int nArg6, int urgent, void* event, int autodelrequest, int triggerreadthread)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg3)
        {
#line 2724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (!intrn_valresult)
    {
        SErrSetLastError(87);
        return 0;
    }
    Scoped_1434F4BC0_3 cd;
    Object_1434F4BC0* request = (Object_1434F4BC0*)sub_00000001434FDD90(sub_00000001434FBCC0(&cd), 2);
    request->p10 = event;
    request->p18 = file;
    request->n20 = offset;
    request->n24 = file->handle ? (int)offset : (int)(long long)((char*)file->p138 + (offset / 2));
    request->p28 = (char*)sub_0000000143701610() + nArg6;
    request->n30 = urgent;
    request->p38 = pArg3;
    request->p40 = bufferbegin;
    request->n48 = bytestoread;
    request->n4C = autodelrequest;
    sub_00000001434F17C0((Object_1434F17C0*)file);
    if (triggerreadthread)
    {
        sub_0000000142A2EF10((Mapping_140B55870*)(&((Object_1434F4BC0_2*)sub_00000001434F01A0())->n1420));
    }
    return request;
}
