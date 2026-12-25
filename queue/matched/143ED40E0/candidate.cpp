// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140699A10;
struct Object_14072C2D0;
struct Object_1415DAAE0;
struct Object_143ED40E0;
struct Object_143ED9520;
struct Object_143ED9520_1;
struct sub_00000001415FBD30_Object;
struct Object_143ED40E0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0xD7];
    int n258;                               // 0x258
    int n25C;                               // 0x25C
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001415FBD30_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};

extern int g_0000000149E80F1C;   // 0x0000000149E80F1C
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140348600();   // 0x0000000140348600
int sub_000000014050B400(void*);   // 0x000000014050B400
int sub_000000014050B4E0(void*);   // 0x000000014050B4E0
int sub_000000014050B590(void*);   // 0x000000014050B590
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
bool sub_0000000143ED5D30(void*, void*);   // 0x0000000143ED5D30
void* sub_0000000143ED60C0(void*, void*, void*);   // 0x0000000143ED60C0
void* sub_0000000143ED65B0(void*, void*, void*);   // 0x0000000143ED65B0
void* sub_0000000143ED68D0(void*, void*, void*);   // 0x0000000143ED68D0
void* sub_0000000143ED69C0(void*, void*, void*, void*);   // 0x0000000143ED69C0
void sub_0000000143ED9520(Object_143ED9520*, Object_143ED9520_1*);   // 0x0000000143ED9520

// 0x0000000143ED40E0
void sub_0000000143ED40E0(Object_143ED40E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415FBD30_Object* hostileButton = (sub_00000001415FBD30_Object*)sub_0000000140FC06B0(pArg2, (void*)"HostileButton");
    sub_00000001415FBD30_Object* lootButton = (sub_00000001415FBD30_Object*)sub_0000000140FC06B0(pArg2, (void*)"LootBodyButton");
    sub_00000001415FBD30_Object* pLocal1 = (sub_00000001415FBD30_Object*)sub_0000000140FC06B0(pArg2, (void*)"SquelchPlayerButton");
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_MESSAGE(hostileButton && lootButton, "Missing party panel toggle button");
    bool bLocal2 = !sub_000000014050B590(pArg3);
    sub_00000001415FBDC0(hostileButton, bLocal2);
    if (sub_0000000143ED5D30(pArg1, pArg3) || g_0000000149E80F1C != 0)
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)hostileButton);
        Buffer tLocal3;
        sub_0000000140699A10((Object_140699A10*)hostileButton, sub_0000000143ED60C0(pArg1, &tLocal3, pArg3));
        FreeBuffer(tLocal3);
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)hostileButton);
        Buffer tLocal4;
        sub_000000014072C2D0((Object_14072C2D0*)hostileButton, sub_0000000143ED60C0(pArg1, &tLocal4, pArg3));
        FreeBuffer(tLocal4);
    }
    void* pLocal5;
    sub_0000000143ED9520((Object_143ED9520*)hostileButton, (Object_143ED9520_1*)sub_0000000143ED69C0(pArg1, &pLocal5, pArg2, &pArg1->n168));
    if (sub_0000000140348600())
        sub_00000001415FBDC0(lootButton, sub_000000014050B400(pArg3) ? true : false);
    else
    {
        lootButton->Slot10(0);
        lootButton->Slot9(0);
    }
    Buffer tLocal6;
    sub_0000000140699A10((Object_140699A10*)lootButton, sub_0000000143ED65B0(pArg1, &tLocal6, pArg3));
    FreeBuffer(tLocal6);
    void* pLocal7;
    sub_0000000143ED9520((Object_143ED9520*)lootButton, (Object_143ED9520_1*)sub_0000000143ED69C0(pArg1, &pLocal7, pArg2, &pArg1->n180));
    if (pLocal1 && !sub_0000000140336690())
    {
        sub_00000001415FBDC0(pLocal1, sub_000000014050B4E0(pArg3) ? true : false);
        Buffer tLocal8;
        sub_0000000140699A10((Object_140699A10*)pLocal1, sub_0000000143ED68D0(pArg1, &tLocal8, pArg3));
        FreeBuffer(tLocal8);
        void* pLocal9;
        sub_0000000143ED9520((Object_143ED9520*)pLocal1, (Object_143ED9520_1*)sub_0000000143ED69C0(pArg1, &pLocal9, pArg2, &pArg1->n178));
        if (GetRenderingToHD())
            sub_00000001415B0BC0(pLocal1, sub_0000000140348600() ? pArg1->n25C : pArg1->n258);
    }
}
