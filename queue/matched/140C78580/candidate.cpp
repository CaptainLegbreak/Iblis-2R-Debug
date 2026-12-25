// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C78580;
struct Object_140C78580_1;
struct Object_140C78580_2;
struct Object_140C78580_2
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_140C78580_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x145];
};
struct Object_140C78580
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x3C];
    unsigned char an47[1];                  // 0x47
};

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void D2GAME_PACKETS_SendPacket(void*, void*, void*);   // 0x0000000140C7DA80
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140C78580
void sub_0000000140C78580(void* pArg1, Object_140C78580* pArg2)
{
#line 1587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(strlen((const char*)pArg2->an47) < 256, "strlen((char*)pChatData->bCustomText) < CHAT_MAX_CHAR_LENGTH");
    if (pArg2->an47[255])
        pArg2->an47[255] = 0;
    Object_140C78580_1 tLocal1;
    Object_140C78580_1* pLocal2 = &tLocal1;
    pLocal2->n00 = pArg2->n00;
    pLocal2->n01 = pArg2->n01;
    pLocal2->n02 = pArg2->n02;
    pLocal2->n03 = pArg2->n03;
    pLocal2->n04 = pArg2->n04;
    pLocal2->n08 = pArg2->n08;
    pLocal2->n09 = pArg2->n09;
    Object_140C78580_2* pLocal3 = (Object_140C78580_2*)(&pLocal2->n0A);
    pLocal3 = (Object_140C78580_2*)(&pLocal3->an01[(long long)common_fsopen(pLocal3, &pArg2->n0A, (void*)61)]);
    pLocal3 = (Object_140C78580_2*)(&pLocal3->an01[(long long)common_fsopen(pLocal3, pArg2->an47, (void*)256)]);
    long long nLocal4 = (long long)pLocal3 - (long long)pLocal2;
    D2GAME_PACKETS_SendPacket(pArg1, pLocal2, (void*)nLocal4);
}
