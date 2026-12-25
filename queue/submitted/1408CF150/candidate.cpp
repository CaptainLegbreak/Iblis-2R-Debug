// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_1408CF150;
struct Object_1408CF150_1;
struct Object_1408CF150_2;
struct Object_1408CF150_2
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
};
struct Object_1408CF150_1
{
    void* _unk0x00[2];
};
struct Object_1408CF150
{
    void* _unk0x00[2];
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_000000014059D430(int);   // 0x000000014059D430
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_0000000141603830(void*, void*);   // 0x0000000141603830

// 0x00000001408CF150
void sub_00000001408CF150(void* pArg1)
{
    if (sub_0000000140336690())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"CharacterCreateNamePanel");
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10(pLocal1), "characterCreateNamePanel && characterCreateNamePanel->GetVisible()", "Character naming panel is not visible.");
        void* pLocal2 = sub_000000014082CE60(pLocal1, (void*)"InputText");
        Object_1408CF150 tLocal3;
        sub_0000000140384160_Arg(&tLocal3, pArg1);
        sub_0000000141603830(pLocal2, &tLocal3);
        sub_000000014059D430(9);
        return;
    }
    Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F760((void*)"CharacterCreatePanel");
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal4 && sub_000000014038FF10(pLocal4), "characterCreatePanel && characterCreatePanel->GetVisible()", "Character create panel is not visible.");
    void* pLocal5 = sub_000000014082CE60(pLocal4, (void*)"InputText");
    Object_1408CF150_1 tLocal6;
    sub_0000000140384160_Arg(&tLocal6, pArg1);
    sub_0000000141603830(pLocal5, &tLocal6);
    Object_1408CF150_2* pLocal7 = (Object_1408CF150_2*)sub_00000001406A2C30(pLocal4, (void*)"ToGame");
    pLocal7->Slot24();
}
