// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434EC3C0;
struct Object_1434EC770;
struct Object_1434EC770_1;
struct Object_1434EC770
{
    void* p00;                          // 0x00
};
struct Object_1434EC770_1
{
    unsigned int n00;                   // 0x00
};
struct Interface_1434EC770
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1434EC770_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_00000001434EB180(void*);   // 0x00000001434EB180
unsigned int sub_00000001434EC3C0(void*, Object_1434EC3C0*);   // 0x00000001434EC3C0
int sub_00000001434ED9E0(void*, void*, int, void*);   // 0x00000001434ED9E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001434EE0D0(void*, void*, unsigned int, void*, void*, int, void*);   // 0x00000001434EE0D0
// iblis: differs the types here are placeholders, and the code is the same
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001434EC770
int sub_00000001434EC770(void* archive, void* pArg2, Object_1434EC770* pArg3, Object_1434EC770_1* bytes, unsigned int extraBytes, int flags, void* overlapped, int overlappedpriority)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 4274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("filename");
            break;
        }
        if (!pArg3)
        {
#line 4275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        pArg3->p00 = 0;
        intrn_valresult = 1;
        break;
    }
    if (!intrn_valresult)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    if (bytes)
    {
        bytes->n00 = 0;
    }
    void* file = 0;
    void* localBuffer = 0;
    if (!sub_00000001434ED9E0(archive, pArg2, flags, &file))
    {
        goto L_34EC982;
    }
    unsigned int localBytes = sub_00000001434EC3C0(file, 0);
    void* pLocal5 = bc::AllocatorInstance();
    localBuffer = ((Interface_1434EC770*)pLocal5)->vf1((unsigned long long)(localBytes + extraBytes), 16);
    if (!sub_00000001434EE0D0(file, localBuffer, localBytes, 0, overlapped, overlappedpriority, 0))
    {
        goto L_34EC982;
    }
    if (extraBytes)
    {
        memset(&((char*)localBuffer)[localBytes], 0, (unsigned long long)extraBytes);
    }
    pArg3->p00 = localBuffer;
    localBuffer = 0;
    if (bytes)
    {
        bytes->n00 = localBytes;
    }
L_34EC982:;
    void* pLocal6 = bc::AllocatorInstance();
    ((Interface_1434EC770_1*)pLocal6)->vf4(localBuffer);
    if (file)
    {
        sub_00000001434EB180(file);
    }
    return pArg3->p00 != 0;
}
