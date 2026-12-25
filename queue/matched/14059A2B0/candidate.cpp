// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014059AF10(D2AssertSite*, const char*, ...);   // 0x000000014059AF10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014059AF10(&site, message); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_14059A2B0;
struct Object_14059A2B0
{
    void* _unk0x00[3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1B48];
    unsigned char n1B48;                    // 0x1B48
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140362310(char*);   // 0x0000000140362310
void sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014059B5C0(void*, void*);   // 0x000000014059B5C0

// 0x000000014059A2B0
void sub_000000014059A2B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = !pArg2 ? &sub_00000001403341C0()->n1B48 : pArg2;
    if (!sub_0000000140362310((char*)pLocal1))
    {
        Object_14059A2B0 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        if (sub_000000014050A820(&tLocal2) > nullptr)
        {
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessCustomTest.cpp"
            D2_ASSERT_TEXT_MESSAGE(!((unsigned long long)(long long)sub_000000014050A820(&tLocal2) % 2), "monsterIDs.size() % 2 == 0", "Please make sure the monster IDs are provided in the format: -perfmonsters monsterID, monsterCount");
            if (!((unsigned long long)(long long)sub_000000014050A820(&tLocal2) % 2))
                sub_000000014059B5C0(pArg1, &tLocal2);
        }
        sub_00000001403871D0(&tLocal2);
    }
}
