// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140743210((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_143F0B700;
struct Object_143F0B700_1;
struct Object_143F0B700_2;
struct Object_143F0B700_3;
struct Object_143F0B700_3
{
    void* _unk0x00[2];
};
struct Object_143F0B700_2
{
    void* _unk0x00[2];
};
struct Object_143F0B700_1
{
    void* _unk0x00[2];
};
struct Object_143F0B700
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
bool sub_0000000140F4CCF0(void*, void*);   // 0x0000000140F4CCF0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void* sub_0000000143EE4E10(void*, void*);   // 0x0000000143EE4E10

// 0x0000000143F0B700
void sub_0000000143F0B700(void* pArg1)
{
    Object_143F0B700* pLocal1 = (Object_143F0B700*)sub_0000000140762AD0(pArg1, (void*)"AutomapFadeAllOpacity");
    if (pLocal1)
    {
        void* fade = sub_0000000140FAE950(pArg1, (void*)"AutomapFade");
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
        if (BC_VERIFIED_MESSAGE(fade, "fade", "Expected GameplayOptionsPanel to have a CarouselWidget child named AutomapFade"))
        {
            Object_143F0B700_1 tLocal2;
            Object_143F0B700_1* pLocal3 = &tLocal2;
            if (sub_0000000140F4CCF0(sub_0000000143EE4E10(fade, pLocal3), (void*)"Everything"))
            {
                void* pLocal4 = sub_000000014069D660(fade, (void*)"CarouselText");
                Object_143F0B700_2 tLocal5;
                Object_143F0B700_2* pLocal6 = &tLocal5;
                Object_143F0B700_3 tLocal7;
                sub_0000000140384160(&tLocal7, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"Custom")));
                sub_00000001415D8460(pLocal4, &tLocal7);
                pLocal1->Slot25();
                return;
            }
            pLocal1->Slot24();
        }
    }
}
