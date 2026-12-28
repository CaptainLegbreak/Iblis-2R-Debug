// Source/D2Client/Game/BVT/CharacterCreationUtility.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2Client/BVTPrivate.h"


struct Frame_1408CFA80_1;
struct Group_1408CFA80_4;
struct Interface_1408CF780;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1408AF210;
struct Object_1408CED60;
struct Object_1408CF150;
struct Object_1408CF150_1;
struct Object_1408CF150_2;
struct Object_1408CF2C0;
struct Object_1408CF2C0_1;
struct Object_1408CF380;
struct Object_1408CF460;
struct Object_1408CF500;
struct Object_1408CFA80;
struct Object_1408CFA80_1;
struct Object_1408CFA80_2;
struct Object_1408D0170;
struct Object_1408D0170_1;
struct Object_1408D0170_2;
struct Object_1408D0170_3;
struct Object_1408D0240;
struct Object_1408D0F30;
struct Object_1408D1680;
struct Object_1408D4D00;
struct Object_1408D4D00_1;
struct Object_1408D5490;
struct Object_1408D6570;
struct Object_1408D6670;
struct Object_1408D7B50;
struct Object_1408D7E60;
struct Object_1408D7F40;
struct Object_1408D82A0;
struct Object_1408D84F0;
struct Object_1408D8580;
struct Object_1408D8580_1;
struct Object_1408D8580_2;
struct Object_1408D8580_3;
struct Object_1408D8580_4;
struct Object_1408D8580_5;
struct Object_1408D8580_6;
struct Object_1408D8580_7;
struct Object_1408D8580_8;
struct Object_1408D8580_9;
struct Object_1408D95F0;
struct Object_1408D9F70;
struct Object_140F51B50_Arg1;
struct Object_1415EC9C0;
struct Object_1419D0A00;
struct sub_0000000140383FB0_Arg;

enum
{
    ACT_WILD = 0,
};

struct Object_1408CFA80_2
{
    unsigned char n00;                  // 0x00
};
struct Group_1408CFA80_4
{
    unsigned short nLocal4;
    unsigned short nLocal5;
};
struct Object_1408CFA80_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x65B];
    unsigned short n67C;                // 0x67C
    char _unk0x67E[0x270];
    unsigned char n8EE;                 // 0x8EE
    char _unk0x8EF[0x15A1];
};
struct Frame_1408CFA80_1
{
    Object_1408CFA80_2 tLocal3;
    Group_1408CFA80_4 tGroup4;
    void* pLocal2;
    Object_1408CFA80_1 tLocal1;
};
struct Interface_1408CF780
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1408CED60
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
struct Object_1408CF150
{
    void* _unk0x00[2];
};
struct Object_1408CF150_1
{
    void* _unk0x00[2];
};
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
struct Object_1408CF2C0
{
    char _unk0x00[0x18];
};
struct Object_1408CF2C0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1408CF380
{
    char _unk0x00[0x18];
};
struct Object_1408CF460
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
struct Object_1408CF500
{
    char _unk0x00[0x30];
};
struct Object_1408CFA80
{
    long long _unk0x00[973];
};
struct Object_1408D0170
{
    long long _unk0x00[32];
};
struct Object_1408D0170_1
{
    void* _unk0x00[6];
};
struct Object_1408D0170_2
{
    void* _unk0x00[32];
};
struct Object_1408D0170_3
{
    void* _unk0x00[32];
};
struct Object_1408D0240
{
    void* _unk0x00[6];
};
struct Object_1408D0F30
{
    char _unk0x00[0x100];
};
struct Object_1408D1680
{
    unsigned char n00;                      // 0x00
};
struct Object_1408D4D00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1408D4D00_1
{
    long long _unk0x00[3];
};
struct Object_1408D5490
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1408D6570
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1408D6670
{
    char _unk0x00[0x100];
};
struct Object_1408D7B50
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1408D7E60
{
    unsigned char n00;                      // 0x00
};
struct Object_1408D7F40
{
    char _unk0x00[0x100];
};
struct Object_1408D82A0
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
struct Object_1408D84F0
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
struct Object_1408D8580
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1408D8580_1
{
    long long _unk0x00[4];
};
struct Object_1408D8580_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1408D8580_3
{
    long long _unk0x00[17];
};
struct Object_1408D8580_4
{
    long long _unk0x00[18];
};
struct Object_1408D8580_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[16];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[17];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[17];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[17];
};
struct Object_1408D8580_6
{
    long long _unk0x00[18];
};
struct Object_1408D8580_7
{
    long long _unk0x00[36];
};
struct Object_1408D8580_8
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_1408D8580_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1408D95F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1408D9F70
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x19];
    unsigned char n51;                      // 0x51
};
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

extern void* g_0000000149E90418;   // 0x0000000149E90418

namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}


void* sub_00000001408D0F30(Object_1408D0F30* pArg1, void* pArg2);
void* sub_00000001408D1680(Object_1408D1680* pArg1, int nArg2);
void sub_00000001408D3990(void* pArg1, void* pArg2);
void* sub_00000001408D4D00(void* pArg1);
void sub_00000001408D5490(Object_1408D5490* pArg1, void* pArg2);
void* sub_00000001408D6570(Object_1408D6570* pArg1, int* pArg2, unsigned char* pArg3);
static void* sub_00000001408D6670(Object_1408D6670* pArg1, Object_1408D6670* pArg2);
void sub_00000001408D7740(void* pArg1);
int sub_00000001408D7820(unsigned char* pArg1);
int sub_00000001408D79F0(unsigned char* pArg1);
int sub_00000001408D7B50(Object_1408D7B50* pArg1);
bool sub_00000001408D7E60(Object_1408D7E60* pArg1);
void sub_00000001408D7F40(int* pArg1);
void sub_00000001408D8210(void* pArg1);
void sub_00000001408D82A0(unsigned char* pArg1);
void sub_00000001408D84F0(void* pArg1);
void sub_00000001408D8580(Object_1408D8580* pArg1);
void sub_00000001408D95F0(Object_1408D95F0* pArg1, void* pArg2);

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);

// 0x00000001408CEC60
void* sub_00000001408CEC60()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("MainMenuPanel");
    if (0)
        sub_00000001408D5880(&pLocal1);
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "mainMenuPanel && mainMenuPanel->GetVisible()");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_00000001408D4950((void*)"CharacterSelectPanel");
    if (!pLocal2 && sub_0000000140336690())
    {
        sub_000000014059D430(2);
        pLocal2 = (Object_14038FF10*)sub_00000001408D4950((void*)"CharacterSelectPanel");
    }
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(pLocal2 && sub_000000014038FF10(pLocal2), "characterSelectPanel && characterSelectPanel->GetVisible()");
    return pLocal2;
}

// 0x00000001408CED60
void sub_00000001408CED60()
{
    if (sub_0000000140336690())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("MainMenuPanel");
        if (0)
            sub_00000001408D5880(&pLocal1);
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        BC_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "mainMenuPanel && mainMenuPanel->GetVisible()");
        Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel("MainMenuButtonRibbon");
        if (0)
            sub_00000001408D5880(&pLocal2);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        BC_ASSERT_TEXT(pLocal2 && sub_000000014038FF10(pLocal2), "buttonRibbon && buttonRibbon->GetVisible()");
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"OnlinePlayModeModal"));
        sub_0000000140356B90(&tLocal3);
        return;
    }
    void* pLocal5 = sub_00000001408CEC60();
    Object_1408CED60* pLocal6 = (Object_1408CED60*)sub_00000001406A2C30(pLocal5, (void*)"CreateCharacter");
    pLocal6->Slot24();
}

// 0x00000001408CEF80
void sub_00000001408CEF80(int nArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("CharacterCreatePanel");
    if (0)
        sub_00000001408D5880(&pLocal1);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "characterCreatePanel && characterCreatePanel->GetVisible()");
    void* pLocal2 = sub_00000001408CE9D0(nArg1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("CharacterCreate", 15), D2UINameStrc("Select", 6));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, pLocal2));
    sub_0000000140356B90(&tLocal3);
    if (sub_0000000140336690())
        sub_000000014059D430(0);
}

// 0x00000001408CF120
void sub_00000001408CF120()
{
    if (sub_0000000140336690())
    {
        sub_000000014059D430(0);
    }
}

// 0x00000001408CF150
void sub_00000001408CF150(void* pArg1)
{
    if (sub_0000000140336690())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("CharacterCreateNamePanel");
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        BC_ASSERT_TEXT(pLocal1 && sub_000000014038FF10(pLocal1), "characterCreateNamePanel && characterCreateNamePanel->GetVisible()", "Character naming panel is not visible.");
        void* pLocal2 = sub_000000014082CE60(pLocal1, (void*)"InputText");
        Object_1408CF150 tLocal3;
        sub_0000000140384160((Object_140384160*)(&tLocal3), pArg1);
        sub_0000000141603830(pLocal2, &tLocal3);
        sub_000000014059D430(9);
        return;
    }
    Object_14038FF10* pLocal4 = (Object_14038FF10*)UISystem::GetPanel("CharacterCreatePanel");
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(pLocal4 && sub_000000014038FF10(pLocal4), "characterCreatePanel && characterCreatePanel->GetVisible()", "Character create panel is not visible.");
    void* pLocal5 = sub_000000014082CE60(pLocal4, (void*)"InputText");
    Object_1408CF150_1 tLocal6;
    sub_0000000140384160((Object_140384160*)(&tLocal6), pArg1);
    sub_0000000141603830(pLocal5, &tLocal6);
    Object_1408CF150_2* pLocal7 = (Object_1408CF150_2*)sub_00000001406A2C30(pLocal4, (void*)"ToGame");
    pLocal7->Slot24();
}

// 0x00000001408CF2C0
void sub_00000001408CF2C0(void* name)
{
    void* pLocal1 = sub_00000001408CEC60();
    void* pLocal2 = sub_00000001407A4320(pLocal1, (void*)"CharacterList");
    Object_1408CF2C0 tLocal3;
    sub_0000000140F54600(&tLocal3, name);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_NAMED(sub_0000000140790B80(&tLocal3), "characterIndex.has_value()", "\"Character with the name %s does not exist\"\0name\0", "Character with the name %s does not exist", *(char const* const*)&name);
    sub_00000001416007D0(pLocal2, ((Object_1408CF2C0_1*)sub_00000001408D7570(&tLocal3))->n08, 0, 1);
    sub_0000000140787B80(&tLocal3);
}

// 0x00000001408CF380
void* sub_00000001408CF380(void* name)
{
    Object_1408CF380 tLocal1;
    sub_0000000140F54600(&tLocal1, name);
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_NAMED(sub_0000000140790B80(&tLocal1), "characterIndex.has_value()", "\"Character with the name %s does not exist\"\0name\0", "Character with the name %s does not exist", *(char const* const*)&name);
    if (sub_00000001408D7550(&tLocal1))
    {
        void* pLocal2 = sub_0000000140F51B50(*(Object_140F51B50_Arg1*)sub_00000001408D75E0(&tLocal1));
        sub_0000000140787B80(&tLocal1);
        return pLocal2;
    }
    void* pLocal3 = nullptr;
    sub_0000000140787B80(&tLocal1);
    return pLocal3;
}

// 0x00000001408CF460
void sub_00000001408CF460()
{
    void* pLocal1 = sub_00000001408CEC60();
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001408D9F50(pLocal1);
        Object_1408CF460* pLocal3 = (Object_1408CF460*)sub_00000001406A2C30(pLocal2, (void*)"QuickPlayButton");
        if (pLocal3)
        {
            pLocal3->Slot24();
            return;
        }
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        BC_ASSERT(false, "Could not find QuickPlayButton, was it renamed?");
    }
}

// 0x00000001408CF500
void sub_00000001408CF500(int nArg1)
{
    Object_1408CF500 tLocal1;
    sub_00000001408D6900(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"%d", nArg1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("CharacterSelect", 15), D2UINameStrc("LoadCharacter", 13));
    void* pLocal4 = sub_000000014033DC20(&tLocal1);
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal4));
    sub_0000000140356B90(&tLocal2);
    sub_0000000140877DB0(&tLocal1);
}

// 0x00000001408CF660
void sub_00000001408CF660()
{
    void* pLocal1 = sub_00000001408CEC60();
    if (pLocal1)
    {
        Object_140356B90 tLocal2;
        UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("CharacterSelect", 15), D2UINameStrc("ConvertCharacter", 16)));
        sub_0000000140356B90(&tLocal2);
    }
}

// 0x00000001408CF780
void sub_00000001408CF780(int nArg1)
{
    if (sub_0000000140336690())
    {
        void* pLocal1 = !nArg1 ? (void*)"OnlineMode" : (void*)"OfflineMode";
        void* pLocal2 = UISystem::GetPanel("MainMenuButtonRibbon");
        if (pLocal2)
        {
            void* pLocal3 = sub_000000014074ADB0(pLocal2, pLocal1);
            ((Interface_1408CF780*)pLocal3)->vf24();
        }
        else
        {
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
            BC_ASSERT(false, "The MainMenuButtonRibbon does not exist, or we are on the wrong screen.");
        }
        return;
    }
    void* pLocal4 = sub_00000001408CEC60();
    if (pLocal4)
    {
        void* pLocal5 = sub_00000001406B5E40(pLocal4, (void*)"Tabs");
        if (pLocal5)
        {
            sub_00000001415EB2B0((Object_1415EC9C0*)pLocal5, nArg1, 0);
            return;
        }
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        BC_ASSERT(false, "Unable to select the Local Characters Tab");
    }
}

// 0x00000001408CF8D0
void sub_00000001408CF8D0(int nArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
    if (0)
        sub_00000001403A6290(&player);
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT(player);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(UnitGetClassEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp", 277) == nArg1, "UnitGetClass(player) == playerClass");
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(((bool(*)(void*))UnitGetAct)(player) == ACT_WILD, "UnitGetAct(player) == ACT_WILD");
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(UnitIsInTown((UNIT*)player), "UnitIsInTown(player)");
}

// 0x00000001408CF9E0
void sub_00000001408CF9E0()
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
    if (0)
        sub_00000001403A6290(&player);
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT(player);
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(UnitIsInTown((UNIT*)player), "UnitIsInTown(player)");
}

// 0x00000001408CFA80
void sub_00000001408CFA80(void* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Frame_1408CFA80_1 tFrame1;
    *(GlobalInitParams*)(&tFrame1.tLocal1.n20) = GetGlobalInitParams();
    tFrame1.pLocal2 = SaveSystem::Get();
    sub_00000001419D0A00((Object_1419D0A00*)tFrame1.pLocal2, &tFrame1.tLocal1, 0, pArg1);
    __stosb((unsigned char*)(&tFrame1.tLocal3), 0, 1);
    sub_00000001408D2C50(&tFrame1.tLocal1, tFrame1.tLocal3.n00);
    tFrame1.tLocal1.n67C = 0;

    if (nArg3)
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C | 4);
        tFrame1.tGroup4.nLocal4 = tFrame1.tLocal1.n67C;
    }
    else
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C & 0xFFFFFFFB);
        tFrame1.tGroup4.nLocal4 = tFrame1.tLocal1.n67C;
    }
    if (nArg4)
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C | 8);
        tFrame1.tGroup4.nLocal5 = tFrame1.tLocal1.n67C;
    }
    else
    {
        tFrame1.tLocal1.n67C = (unsigned short)(tFrame1.tLocal1.n67C & 0xFFFFFFF7);
        tFrame1.tGroup4.nLocal5 = tFrame1.tLocal1.n67C;
    }
    sub_0000000140F8DF60(pArg1, *(unsigned char*)&nArg2, (unsigned long long)(&tFrame1.tLocal1.n8EE), tFrame1.tLocal1.n67C, 3);
    sub_0000000140F8E340(pArg1);
    sub_00000001408CEB50();
    sub_000000014041C7D0(&tFrame1.tLocal1);
}

// 0x00000001408CFC20
void sub_00000001408CFC20(void* pArg1, void* pArg2)
{
    bool deployed = sub_0000000140F8F680(pArg1, pArg2);
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT(deployed);
    if (0)
        sub_00000001408D5890(&deployed);
    sub_00000001408CEB50();
}

struct String_140383FB0
{
    String_140383FB0(const char*, void*);   // 0x0000000140383FB0
    ~String_140383FB0();   // 0x0000000140386330
    bool empty() const;   // 0x00000001403975D0
    char* p00;                          // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
    char a18[0x108];                    // 0x18
};
struct Pair_1408D6570
{
    int n00;                            // 0x00
    bool b04;                           // 0x04
};
struct Empty_1408D1EE0 {};
struct Object_1408D1EE0
{
    Object_1408D1EE0(Empty_1408D1EE0);   // 0x00000001408D1EE0
    Object_1408D1EE0(const Object_1408D1EE0&);
    void* _unk0x00[5];
};
struct Object_1408D1890
{
    Object_1408D1890(unsigned char);   // 0x00000001408D1890
    Object_1408D1890(const Object_1408D1890&);
    void* _unk0x00[5];
};
struct Empty_1408D1780 {};
struct Object_1408D1780
{
    Object_1408D1780(Empty_1408D1780);   // 0x00000001408D1780
    Object_1408D1780(const Object_1408D1780&);
    void* _unk0x00[5];
};
struct Capture_1408D67F0
{
    Capture_1408D67F0();
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1408D2410
{
    Object_1408D2410(Capture_1408D67F0);   // 0x00000001408D2410
    Object_1408D2410(const Object_1408D2410&);
    void* _unk0x00[5];
};
struct Object_1408D1AA0
{
    Object_1408D1AA0(unsigned char);   // 0x00000001408D1AA0
    Object_1408D1AA0(const Object_1408D1AA0&);
    void* _unk0x00[5];
};
struct Empty_1408D21F0 {};
struct Object_1408D21F0
{
    Object_1408D21F0(Empty_1408D21F0);   // 0x00000001408D21F0
    Object_1408D21F0(const Object_1408D21F0&);
    void* _unk0x00[5];
};
struct Object_1408D1FF0
{
    Object_1408D1FF0(unsigned char);   // 0x00000001408D1FF0
    Object_1408D1FF0(const Object_1408D1FF0&);
    void* _unk0x00[5];
};
struct Object_1408D1680_inCFCA0
{
    Object_1408D1680_inCFCA0(int);   // 0x00000001408D1680
    Object_1408D1680_inCFCA0(const Object_1408D1680_inCFCA0&);
    void* _unk0x00[5];
};
struct Empty_1408D22F0 {};
struct Object_1408D22F0
{
    Object_1408D22F0(Empty_1408D22F0);   // 0x00000001408D22F0
    Object_1408D22F0(const Object_1408D22F0&);
    void* _unk0x00[5];
};
struct Empty_1408D1990 {};
struct Object_1408D1990
{
    Object_1408D1990(Empty_1408D1990);   // 0x00000001408D1990
    Object_1408D1990(const Object_1408D1990&);
    void* _unk0x00[5];
};
struct Object_1408D1570
{
    Object_1408D1570(const char*);   // 0x00000001408D1570
    Object_1408D1570(const Object_1408D1570&);
    void* _unk0x00[5];
};
struct Object_1408D1BB0
{
    Object_1408D1BB0(Pair_1408D6570);   // 0x00000001408D1BB0
    Object_1408D1BB0(const Object_1408D1BB0&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_1408D1EE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1890, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1780, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D2410, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1AA0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D21F0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1FF0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1680_inCFCA0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D22F0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1990, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1570, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1BB0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct D2TableList_1408CFCA0
{
    D2TableList_1408CFCA0(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~D2TableList_1408CFCA0();   // 0x000000014076A100
    void* _unk0x00[3];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1FF];
    char a1FF[1];                       // 0x1FF
};
Pair_1408D6570* sub_00000001408D6570(void*, int*, bool*);   // 0x00000001408D6570

// 0x00000001408CFCA0
D2TableList_1408CFCA0 sub_00000001408CFCA0(const char* szName, int nCount)
{
    unsigned char nStringAllocator;
    String_140383FB0 tName(GetGlobalInitParams().username, Allocator_143E5C680(&nStringAllocator));
    bool bNamed = !tName.empty();
    unsigned char nR1;
    unsigned char nR2;
    unsigned char nR3;
    int nR4;
    const char* pR5;
    Pair_1408D6570 tR6;
    unsigned char nAllocator;
    return D2TableList_1408CFCA0(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_1408D1EE0(Empty_1408D1EE0{}), (void*)3000),
        Element_1408D0170(Object_1408D1890(*sub_00000001408D63F0(&nR1, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D1780(Empty_1408D1780{}), (void*)3000),
        Element_1408D0170(Object_1408D2410(sub_00000001408D67F0(&szName, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D1AA0(*sub_00000001408D64E0(&nR2, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D21F0(Empty_1408D21F0{}), (void*)3000),
        Element_1408D0170(Object_1408D1FF0(*sub_00000001408D6760(&nR3, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D1680_inCFCA0(*sub_00000001408D63C0(&nR4, &nCount)), (void*)3000),
        Element_1408D0170(Object_1408D22F0(Empty_1408D22F0{}), (void*)3000),
        Element_1408D0170(Object_1408D1990(Empty_1408D1990{}), (void*)3000),
        Element_1408D0170(Object_1408D1570(*sub_00000001408D6390(&pR5, &szName)), (void*)3000),
        Element_1408D0170(Object_1408D1BB0(*sub_00000001408D6570(&tR6, &nCount, &bNamed)), (void*)3000) }, Allocator_1407F3250(&nAllocator));
}

// 0x00000001408D0170
void* sub_00000001408D0170(void* pArg1, int nArg2)
{
    char nLocal1 = (char)sub_00000001408CEAB0(nArg2);
    Object_1408D0170 tLocal2;
    ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal2, "player %c", nLocal1);
    Object_1408D0170_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1408D0170_2 tLocal6;
    Object_1408D0170_3 tLocal5;
    tLocal6 = *(Object_1408D0170_2*)sub_00000001408D6670((Object_1408D6670*)(&tLocal5), (Object_1408D6670*)(&tLocal2));
    sub_00000001403D49E0(pArg1, sub_00000001408D1CD0(pLocal3, &tLocal6), (void*)3000);
    return pArg1;
}

// 0x00000001408D0240
void* sub_00000001408D0240(void* pArg1, int nArg2)
{
    Object_1408D0240 tLocal1;
    Object_1408D0240* pLocal2 = &tLocal1;
    int nLocal3;
    sub_00000001408DC090(pArg1, sub_00000001408D1DE0(pLocal2, *(int*)sub_00000001408D66A0(&nLocal3, &nArg2)), (void*)100);
    return pArg1;
}

// 0x00000001408D0F30
void* sub_00000001408D0F30(Object_1408D0F30* pArg1, void* pArg2)
{
    *pArg1 = *(Object_1408D0F30*)sub_00000001408D5910(pArg2);
    return pArg1;
}

// 0x00000001408D1680
void* sub_00000001408D1680(Object_1408D1680* pArg1, int nArg2)
{
    sub_0000000140355020(&pArg1->n00);
    if (!sub_00000001408D0330(&nArg2))
        sub_00000001408D25C0(&pArg1->n00, sub_00000001408D6270(&nArg2));
    return pArg1;
}

// 0x00000001408D3990
void sub_00000001408D3990(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x108, pArg1);
    void* pLocal2 = sub_00000001408D5AB0(pArg2);
    sub_00000001408D1C10(pLocal1, pLocal2);
}

// 0x00000001408D4D00
void* sub_00000001408D4D00(void* pArg1)
{
    Object_1408D4D00 tLocal1;
    tLocal1.p00 = (void*)264;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1408D4D00_1*)pArg1 = *(Object_1408D4D00_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001408D5490
void sub_00000001408D5490(Object_1408D5490* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x108, pArg2);
    void* pLocal2 = sub_00000001408D6150(sub_00000001408D9BC0(&pArg1->n08));
    sub_00000001408D1C10(pLocal1, pLocal2);
}

// 0x00000001408D6570
void* sub_00000001408D6570(Object_1408D6570* pArg1, int* pArg2, unsigned char* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n04 = *pArg3;
    return pArg1;
}

// 0x00000001408D6670
static void* sub_00000001408D6670(Object_1408D6670* pArg1, Object_1408D6670* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x00000001408D7740
void sub_00000001408D7740(void* pArg1)
{
    g_0000000149E90418 = sub_00000001408CEC60();
}

// 0x00000001408D7820
int sub_00000001408D7820(unsigned char* pArg1)
{
    if (*pArg1 != 0)
        return ((int(*)(int))sub_00000001408CF780)(0);
}

// 0x00000001408D79F0
int sub_00000001408D79F0(unsigned char* pArg1)
{
    if (!sub_0000000140336690() && *pArg1 == 0)
        return ((int(*)(int))sub_00000001408CF780)(1);
}

// 0x00000001408D7B50
int sub_00000001408D7B50(Object_1408D7B50* pArg1)
{
    if (pArg1->n04 == 0)
        return ((int(*)(int))sub_00000001408CF8D0)(pArg1->n00);
}

// 0x00000001408D7E60
bool sub_00000001408D7E60(Object_1408D7E60* pArg1)
{
    unsigned char nLocal1;
    ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(&pArg1->n00, sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    return ((bool(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal2)));
}

// 0x00000001408D7F40
void sub_00000001408D7F40(int* pArg1)
{
    char cLocal1 = ((char(*)(int))sub_00000001408CEAB0)(*pArg1);
    Object_1408D7F40 tLocal2;
    sub_0000000140381040(&tLocal2, (void*)"player %c", cLocal1);
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(&tLocal2, sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal4)));
}

// 0x00000001408D8210
void sub_00000001408D8210(void* pArg1)
{
    void* pLocal1 = UISystem::GetPanel("MainMenuPanel");
    if (0)
        sub_00000001408D5880(&pLocal1);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    BC_ASSERT_TEXT(pLocal1 && sub_00000001408D9F70((Object_1408D9F70*)pLocal1), "mainMenuPanel && mainMenuPanel->GetScreenVisible()");
}

// 0x00000001408D82A0
void sub_00000001408D82A0(unsigned char* pArg1)
{
    if (sub_0000000140336690())
    {
        void* pLocal1 = UISystem::GetPanel("OnlinePlayModeModal");
        void* pLocal2 = *pArg1 ? (void*)"Online" : (void*)"Offline";
        Object_1408D82A0* pLocal3 = (Object_1408D82A0*)sub_00000001406A2C30(pLocal1, pLocal2);
        pLocal3->Slot24();
    }
}

// 0x00000001408D84F0
void sub_00000001408D84F0(void* pArg1)
{
    if (sub_0000000140336690())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("DismissableModal");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            Object_1408D84F0* pLocal2 = (Object_1408D84F0*)sub_00000001406A2C30(pLocal1, (void*)"Dismiss");
            pLocal2->Slot24();
        }
    }
}

// 0x00000001408D8580
void sub_00000001408D8580(Object_1408D8580* pArg1)
{
    Object_1408D8580_5 tLocal4;
    if (pArg1->n08)
    {
        Object_1408D8580_1 tLocal1;
        sub_0000000140F54600(&tLocal1, pArg1->p00);
        if (sub_0000000140790B80(&tLocal1))
        {
            void* pLocal2 = sub_00000001407A4320(g_0000000149E90418, (void*)"CharacterList");
            sub_00000001416007D0((Object_1408AF210*)pLocal2, ((Object_1408D8580_2*)sub_00000001408D7570(&tLocal1))->n08, 0, 1);
            Object_1408D8580_4 tLocal3;
            *(Object_1408D8580_3*)(&tLocal4.nA0) = *(Object_1408D8580_3*)sub_000000014035B680_Arg(&tLocal3, (void*)"CharacterSelect", (void*)15);
            Object_1408D8580_6 tLocal5;
            *(Object_1408D8580_3*)(&tLocal4.n18) = *(Object_1408D8580_3*)sub_000000014035B680_Arg(&tLocal5, (void*)"DeleteCharacter", (void*)15);
            *(Object_1408D8580_3*)(&tLocal4.n130) = *(Object_1408D8580_3*)(&tLocal4.n18);
            *(Object_1408D8580_3*)(&tLocal4.n1C0) = *(Object_1408D8580_3*)(&tLocal4.nA0);
            Object_1408D8580_7 tLocal6;
            ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal4.n1C0), (Object_140355A80_4*)(&tLocal4.n130));
            UISystem::Broadcast(&tLocal6);
            sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        }
        sub_0000000140787B80(&tLocal1);
    }
    else
    {
        void* pLocal7 = &GetGlobalInitParams().realm;
        void* pLocal8 = pArg1->p00;
        sub_0000000140F8E2D0(pLocal8, pLocal7);
    }
    void* pLocal9 = SaveSystem::Get();
    void* pLocal10 = pArg1->p00;
    sub_00000001419D0A00(pLocal9, &tLocal4, 0, pLocal10);
    Object_1408D8580_9 tLocal11 = {};
    sub_00000001408D2BD0(&tLocal4, tLocal11.n00);
    sub_000000014041C7D0(&tLocal4);
}

// 0x00000001408D95F0
void sub_00000001408D95F0(Object_1408D95F0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(264, pArg2);
    void* pLocal2 = sub_00000001408D9BC0(&pArg1->n08);
    sub_00000001408D0EC0(pLocal1, pLocal2);
}

// 0x00000001408D9F70
bool sub_00000001408D9F70(Object_1408D9F70* pArg1)
{
    return pArg1->n51 && (pArg1->p30 ? sub_00000001408D9F70((Object_1408D9F70*)pArg1->p30) : true);
}

