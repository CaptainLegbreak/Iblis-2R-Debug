// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_14049AAE0;
struct Object_140925290;
struct Object_140925290_1;
struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_140925290_1
{
    char _unk0x00[0x310];
};
struct Object_140925290
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140426BE0(void*, void*);   // 0x0000000140426BE0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void sub_000000014049AAE0(Object_14049AAE0*);   // 0x000000014049AAE0
void* sub_0000000140924630(void*, unsigned char, void*);   // 0x0000000140924630
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here

// 0x0000000140925290
void sub_0000000140925290(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140925290 tLocal1;
    sub_0000000140426BE0(&tLocal1, pArg2);
    Buffer tLocal2;
    sub_0000000140924630(&tLocal2, nArg1, &tLocal1);
    Buffer* pLocal3 = &tLocal2;
    Object_140925290_1 tLocal4;
    sub_0000000140940CE0(&tLocal4, sub_000000014033DC20(pLocal3), pArg2);
    void* pLocal5 = FOpenFile(&tLocal4, 1);
    Object_14049AAE0** pLocal6 = (Object_14049AAE0**)(&pLocal5);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    if (BC_VERIFIED(*pLocal6, "file"))
    {
        sub_000000014049AAE0(*pLocal6);
        sub_0000000140486560(pArg3, sub_00000001419A91C0((sub_00000001419A91C0_Object*)*pLocal6));
        void* pLocal7 = sub_000000014039A0F0(pArg3);
        void* pLocal8 = sub_0000000140486430(pArg3);
        Object_14049AAE0* pLocal9 = *pLocal6;
        FReadFile((Object_1419A8F70_1*)pLocal9, pLocal8, pLocal7, nullptr);
        sub_00000001419A8F50(*pLocal6);
    }
    FreeBuffer(tLocal2);
}
