// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_143071340;
struct Object_143071340
{
    unsigned char sub_0000000143071340(Buffer* pArg2);
    void* m_file;                           // 0x00
    void* m_fileInfo;                       // 0x08
    unsigned char n10;                      // 0x10
};

bool ReleaseBuffer(Buffer&);   // 0x0000000140427010
// iblis: differs the result is used here
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
bool sub_0000000140531CA0(void*);   // 0x0000000140531CA0
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
bool sub_0000000141990E20(void*);   // 0x0000000141990E20
bool sub_00000001430714F0(void*, void*, void*);   // 0x00000001430714F0

// 0x0000000143071340
unsigned char Object_143071340::sub_0000000143071340(Buffer* pArg2)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp"
    D2_ASSERT(m_file == nullptr);
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp"
    D2_ASSERT(m_fileInfo == nullptr);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp"
    D2_ASSERT_TEXT(sub_0000000140531CA0(pArg2), "fileHandle");
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp"
    D2_ASSERT_TEXT(!sub_0000000141990E20(sub_000000014049A420(pArg2)), "!fileHandle->IsPending()");
    sub_00000001404B6580(&this->n10, sub_00000001413AD9C0(sub_000000014049A420(pArg2)));
    if (sub_00000001405338E0(sub_000000014049A420(pArg2)))
    {
        void* pLocal1 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
        bool bLocal3 = sub_00000001430714F0(this, pLocal2, pLocal1);
        ReleaseBuffer(*pArg2);
        return bLocal3;
    }
    else
    {
        unsigned char nLocal4 = 0;
        ReleaseBuffer(*pArg2);
        return nLocal4;
    }
    return ReleaseBuffer(*pArg2);
}
