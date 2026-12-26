// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct AutoMapCentersSetting_140097F30;
struct AutoMapCentersSetting_140098060;
struct AutoMapCentersSetting_140098190;
struct Buffer;
struct D2SettingStrc;
struct Object_143EDE720_1;
struct Object_143EE2A40_1;
struct Setting_0000000140093760;
struct Setting_14042D060;
struct Setting_140451A50;
struct Setting_140451B30;
struct Setting_140451D80;
struct Setting_1404526C0;
struct sub_00000001415F2B80_Object;
struct Object_143F092C0_1;
struct Text_143F092C0
{
    long long _unk0x00[5];
};
struct Object_143F092C0_1
{
    Object_143F092C0_1() = default;
    Object_143F092C0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F092C0_7
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
Object_143F092C0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_000000014036B2B0();   // 0x000000014036B2B0
Setting_14042D060& sub_000000014042D060();   // 0x000000014042D060
Setting_0000000140093760* sub_0000000140451200();   // 0x0000000140451200
void* sub_00000001404512F0();   // 0x00000001404512F0
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
AutoMapCentersSetting_140097F30* sub_00000001404514C0();   // 0x00000001404514C0
AutoMapCentersSetting_140098060* sub_0000000140451580();   // 0x0000000140451580
AutoMapCentersSetting_140098190* sub_0000000140451640();   // 0x0000000140451640
void* sub_0000000140451700();   // 0x0000000140451700
void* sub_00000001404517D0();   // 0x00000001404517D0
void* sub_00000001404518A0();   // 0x00000001404518A0
void* sub_0000000140451970();   // 0x0000000140451970
Setting_140451A50& sub_0000000140451A50();   // 0x0000000140451A50
Setting_140451B30& sub_0000000140451B30();   // 0x0000000140451B30
Setting_140451D80& sub_0000000140451D80();   // 0x0000000140451D80
Setting_0000000140093760* sub_0000000140451E40();   // 0x0000000140451E40
void* sub_0000000140451F70();   // 0x0000000140451F70
void* sub_0000000140452060();   // 0x0000000140452060
void* sub_0000000140452120();   // 0x0000000140452120
void* sub_00000001404521E0();   // 0x00000001404521E0
void* sub_00000001404522B0();   // 0x00000001404522B0
void* sub_0000000140452380();   // 0x0000000140452380
void* sub_0000000140452450();   // 0x0000000140452450
void* sub_0000000140452520();   // 0x0000000140452520
void* sub_00000001404525F0();   // 0x00000001404525F0
Setting_1404526C0& sub_00000001404526C0();   // 0x00000001404526C0
void* sub_00000001404527B0();   // 0x00000001404527B0
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
D2SettingStrc* sub_0000000140452970();   // 0x0000000140452970
void* sub_0000000140452AB0();   // 0x0000000140452AB0
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void* sub_0000000140452D80();   // 0x0000000140452D80
void* sub_0000000140452E50();   // 0x0000000140452E50
void* sub_0000000140452FF0();   // 0x0000000140452FF0
void* sub_00000001404530C0();   // 0x00000001404530C0
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001406FDC60();   // 0x00000001406FDC60
void* sub_00000001415AC980(void*);   // 0x00000001415AC980
// iblis: differs it hands back a struct
void sub_0000000143EDC4C0(sub_00000001415F2B80_Object*);   // 0x0000000143EDC4C0
void* sub_0000000143EDE670(void*, Object_143F092C0_1, void*, void*);   // 0x0000000143EDE670
// iblis: differs a struct is passed by value
void sub_0000000143EDE7E0(void*);   // 0x0000000143EDE7E0
void sub_0000000143EE45D0(void*, void*);   // 0x0000000143EE45D0
void* sub_0000000143F03FB0(void*, void*);   // 0x0000000143F03FB0
void sub_0000000143F0B340(Object_143EDE720_1*);   // 0x0000000143F0B340
void sub_0000000143F0B490(void*);   // 0x0000000143F0B490
void sub_0000000143F0B700(void*);   // 0x0000000143F0B700
void sub_0000000143F0B840(void*);   // 0x0000000143F0B840

// 0x0000000143F092C0
void sub_0000000143F092C0(void* pArg1)
{
    Text_143F092C0 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, (void const*)"AutoGold", (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetAutoGoldEnabled", (void*)18), sub_00000001404528A0(), &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    unsigned char nLocal6;
    Text_143F092C0 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"AutoPartyInvite", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetAutoPartyInvite", (void*)18), sub_00000001404530C0(), &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal5));
    Text_143F092C0 tLocal9;
    unsigned char nLocal10;
    String_143E5C680(&tLocal9, (void const*)"AutomapSize", (unsigned long long)Allocator_143E5C680(&nLocal10));
    void* pLocal13 = sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetSize", (void*)7), sub_0000000140451200(), &tLocal9);
    Object_143F092C0_7 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_0000000143F03FB0(pLocal14, (void*)sub_0000000143F0B340);
    sub_0000000143EE45D0(pLocal13, pLocal16);
    FreeBuffer(*(Buffer*)(&tLocal9));
    Text_143F092C0 tLocal17;
    unsigned char nLocal18;
    String_143E5C680(&tLocal17, (void const*)"AutomapFade", (unsigned long long)Allocator_143E5C680(&nLocal18));
    void* pLocal21 = sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetFade", (void*)7), sub_00000001404512F0(), &tLocal17);
    Object_143F092C0_7 tLocal23;
    void* pLocal22 = &tLocal23;
    void* pLocal24 = sub_0000000143F03FB0(pLocal22, (void*)sub_0000000143F0B700);
    sub_0000000143EE45D0(pLocal21, pLocal24);
    FreeBuffer(*(Buffer*)(&tLocal17));
    Text_143F092C0 tLocal25;
    unsigned char nLocal26;
    String_143E5C680(&tLocal25, (void const*)"AutomapFadeAllOpacity", (unsigned long long)Allocator_143E5C680(&nLocal26));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetFadeAllOpacity", (void*)17), AutomapFadeAllOpacity(), &tLocal25);
    FreeBuffer(*(Buffer*)(&tLocal25));
    Text_143F092C0 tLocal29;
    unsigned char nLocal30;
    String_143E5C680(&tLocal29, (void const*)"AutomapAutoOpen", (unsigned long long)Allocator_143E5C680(&nLocal30));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetAutomapOpen", (void*)14), sub_00000001404518A0(), &tLocal29);
    FreeBuffer(*(Buffer*)(&tLocal29));
    if (!sub_0000000140336690())
    {
        unsigned char nLocal34;
        Text_143F092C0 tLocal33;
        String_143E5C680(&tLocal33, (void const*)"CenterWhenCleared", (unsigned long long)Allocator_143E5C680(&nLocal34));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetCenterWhenCleared", (void*)20), sub_00000001404514C0(), &tLocal33);
        FreeBuffer(*(Buffer*)(&tLocal33));
    }
    unsigned char nLocal38;
    Text_143F092C0 tLocal37;
    String_143E5C680(&tLocal37, (void const*)"ShowParty", (unsigned long long)Allocator_143E5C680(&nLocal38));
    void* pLocal41 = sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowParty", (void*)12), sub_0000000140451580(), &tLocal37);
    Object_143F092C0_7 tLocal43;
    void* pLocal42 = &tLocal43;
    void* pLocal44 = sub_0000000143F03FB0(pLocal42, (void*)sub_0000000143F0B490);
    sub_0000000143EE45D0(pLocal41, pLocal44);
    FreeBuffer(*(Buffer*)(&tLocal37));
    Text_143F092C0 tLocal45;
    unsigned char nLocal46;
    String_143E5C680(&tLocal45, (void const*)"ShowNames", (unsigned long long)Allocator_143E5C680(&nLocal46));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowNames", (void*)12), sub_0000000140451640(), &tLocal45);
    FreeBuffer(*(Buffer*)(&tLocal45));
    unsigned char nLocal50;
    Text_143F092C0 tLocal49;
    String_143E5C680(&tLocal49, (void const*)"ChatFontSize", (unsigned long long)Allocator_143E5C680(&nLocal50));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetChatFontSize", (void*)15), sub_0000000140451970(), &tLocal49);
    FreeBuffer(*(Buffer*)(&tLocal49));
    Text_143F092C0 tLocal53;
    unsigned char nLocal54;
    String_143E5C680(&tLocal53, (void const*)"CombatFeedback", (unsigned long long)Allocator_143E5C680(&nLocal54));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetCombatFeedback", (void*)17), &sub_0000000140451A50(), &tLocal53);
    FreeBuffer(*(Buffer*)(&tLocal53));
    Text_143F092C0 tLocal57;
    unsigned char nLocal58;
    String_143E5C680(&tLocal57, (void const*)"SkillAmmoFeedback", (unsigned long long)Allocator_143E5C680(&nLocal58));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetSkillAmmoFeedback", (void*)20), sub_00000001404522B0(), &tLocal57);
    FreeBuffer(*(Buffer*)(&tLocal57));
    Text_143F092C0 tLocal61;
    unsigned char nLocal62;
    String_143E5C680(&tLocal61, (void const*)"ItemTooltipHotkeyAppender", (unsigned long long)Allocator_143E5C680(&nLocal62));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetItemTooltipHotkeyAppender", (void*)28), sub_0000000140452380(), &tLocal61);
    FreeBuffer(*(Buffer*)(&tLocal61));
    Text_143F092C0 tLocal65;
    unsigned char nLocal66;
    String_143E5C680(&tLocal65, (void const*)"CameraShake", (unsigned long long)Allocator_143E5C680(&nLocal66));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetCameraShake", (void*)14), sub_0000000140452450(), &tLocal65);
    FreeBuffer(*(Buffer*)(&tLocal65));
    Text_143F092C0 tLocal69;
    unsigned char nLocal70;
    String_143E5C680(&tLocal69, (void const*)"ShowLifeOrbText", (unsigned long long)Allocator_143E5C680(&nLocal70));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowLifeOrbText", (void*)18), &sub_00000001404526C0(), &tLocal69);
    FreeBuffer(*(Buffer*)(&tLocal69));
    unsigned char nLocal74;
    Text_143F092C0 tLocal73;
    String_143E5C680(&tLocal73, (void const*)"ShowManaOrbText", (unsigned long long)Allocator_143E5C680(&nLocal74));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowManaOrbText", (void*)18), sub_00000001404527B0(), &tLocal73);
    FreeBuffer(*(Buffer*)(&tLocal73));
    Text_143F092C0 tLocal77;
    unsigned char nLocal78;
    String_143E5C680(&tLocal77, (void const*)"ShowRoomName", (unsigned long long)Allocator_143E5C680(&nLocal78));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowRooomName", (void*)16), sub_0000000140451700(), &tLocal77);
    FreeBuffer(*(Buffer*)(&tLocal77));
    unsigned char nLocal82;
    Text_143F092C0 tLocal81;
    String_143E5C680(&tLocal81, (void const*)"ShowDesecratedZone", (unsigned long long)Allocator_143E5C680(&nLocal82));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowDesecratedZone", (void*)21), sub_00000001404517D0(), &tLocal81);
    FreeBuffer(*(Buffer*)(&tLocal81));
    if (!sub_0000000140336690())
    {
        unsigned char nLocal86;
        Text_143F092C0 tLocal85;
        String_143E5C680(&tLocal85, (void const*)"DefaultKeyBindings", (unsigned long long)Allocator_143E5C680(&nLocal86));
        void* pLocal89 = sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetDefaultKeyBindings", (void*)21), sub_0000000140452970(), &tLocal85);
        Object_143F092C0_7 tLocal91;
        void* pLocal90 = &tLocal91;
        void* pLocal92 = sub_0000000143F03FB0(pLocal90, (void*)sub_0000000143F0B840);
        sub_0000000143EE45D0(pLocal89, pLocal92);
        FreeBuffer(*(Buffer*)(&tLocal85));
        Text_143F092C0 tLocal93;
        unsigned char nLocal94;
        String_143E5C680(&tLocal93, (void const*)"ShowClock", (unsigned long long)Allocator_143E5C680(&nLocal94));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetShowClock", (void*)12), sub_0000000140452520(), &tLocal93);
        FreeBuffer(*(Buffer*)(&tLocal93));
        if (sub_0000000140481490())
        {
            unsigned char nLocal98;
            Text_143F092C0 tLocal97;
            String_143E5C680(&tLocal97, (void const*)"ShowBatteryLevel", (unsigned long long)Allocator_143E5C680(&nLocal98));
            sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"ShowBatteryLevel", (void*)16), sub_00000001404525F0(), &tLocal97);
            FreeBuffer(*(Buffer*)(&tLocal97));
        }
        Text_143F092C0 tLocal101;
        unsigned char nLocal102;
        String_143E5C680(&tLocal101, (void const*)"ChatGemMode", (unsigned long long)Allocator_143E5C680(&nLocal102));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetChatGemMode", (void*)14), sub_0000000140452AB0(), &tLocal101);
        FreeBuffer(*(Buffer*)(&tLocal101));
        Text_143F092C0 tLocal105;
        unsigned char nLocal106;
        String_143E5C680(&tLocal105, (void const*)"AllowChat", (unsigned long long)Allocator_143E5C680(&nLocal106));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetAllowChat", (void*)12), sub_00000001406FDC60(), &tLocal105);
        FreeBuffer(*(Buffer*)(&tLocal105));
        unsigned char nLocal110;
        Text_143F092C0 tLocal109;
        String_143E5C680(&tLocal109, (void const*)"ConfineCursor", (unsigned long long)Allocator_143E5C680(&nLocal110));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"ConfineCursor", (void*)13), &sub_000000014042D060(), &tLocal109);
        FreeBuffer(*(Buffer*)(&tLocal109));
    }
    Text_143F092C0 tLocal113;
    unsigned char nLocal114;
    String_143E5C680(&tLocal113, (void const*)"LowVisionMode", (unsigned long long)Allocator_143E5C680(&nLocal114));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetLowVisionMode", (void*)16), &sub_0000000140451B30(), &tLocal113);
    FreeBuffer(*(Buffer*)(&tLocal113));
    unsigned char nLocal118;
    Text_143F092C0 tLocal117;
    String_143E5C680(&tLocal117, (void const*)"ChatBackground", (unsigned long long)Allocator_143E5C680(&nLocal118));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetChatBackground", (void*)17), sub_0000000140452D80(), &tLocal117);
    FreeBuffer(*(Buffer*)(&tLocal117));
    Text_143F092C0 tLocal121;
    unsigned char nLocal122;
    String_143E5C680(&tLocal121, (void const*)"ColorBlindCalibration", (unsigned long long)Allocator_143E5C680(&nLocal122));
    Object_143F092C0_1 tMessage;
    sub_0000000143EDE670(pArg1, *(Object_143F092C0_1*)sub_00000001415AC980(&tMessage), 0, &tLocal121);
    FreeBuffer(*(Buffer*)(&tLocal121));
    Text_143F092C0 tLocal124;
    unsigned char nLocal125;
    String_143E5C680(&tLocal124, (void const*)"Subtitles", (unsigned long long)Allocator_143E5C680(&nLocal125));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetSubtitles", (void*)12), &sub_0000000140451D80(), &tLocal124);
    FreeBuffer(*(Buffer*)(&tLocal124));
    Text_143F092C0 tLocal128;
    unsigned char nLocal129;
    String_143E5C680(&tLocal128, (void const*)"GreetingsSubtitles", (unsigned long long)Allocator_143E5C680(&nLocal129));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetGreetingsSubtitles", (void*)21), sub_0000000140451E40(), &tLocal128);
    FreeBuffer(*(Buffer*)(&tLocal128));
    Text_143F092C0 tLocal132;
    unsigned char nLocal133;
    String_143E5C680(&tLocal132, (void const*)"ControllerCursorSpeed", (unsigned long long)Allocator_143E5C680(&nLocal133));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetControllerCursorSpeed", (void*)24), sub_0000000140451F70(), &tLocal132);
    FreeBuffer(*(Buffer*)(&tLocal132));
    unsigned char nLocal137;
    Text_143F092C0 tLocal136;
    String_143E5C680(&tLocal136, (void const*)"ControllerWeaponSwapSeparateBindings", (unsigned long long)Allocator_143E5C680(&nLocal137));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetControllerWeaponSwapSeparateBindings", (void*)39), sub_0000000140452060(), &tLocal136);
    FreeBuffer(*(Buffer*)(&tLocal136));
    Text_143F092C0 tLocal140;
    unsigned char nLocal141;
    String_143E5C680(&tLocal140, (void const*)"ControllerRumbleEnabled", (unsigned long long)Allocator_143E5C680(&nLocal141));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetControllerRumbleEnabled", (void*)26), sub_0000000140452120(), &tLocal140);
    FreeBuffer(*(Buffer*)(&tLocal140));
    Text_143F092C0 tLocal144;
    unsigned char nLocal145;
    String_143E5C680(&tLocal144, (void const*)"ControllerSwapThumbsticks", (unsigned long long)Allocator_143E5C680(&nLocal145));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetControllerSwapThumbsticks", (void*)28), sub_00000001404521E0(), &tLocal144);
    FreeBuffer(*(Buffer*)(&tLocal144));
    unsigned char nLocal149;
    Text_143F092C0 tLocal148;
    String_143E5C680(&tLocal148, (void const*)"ItemNameDisplayMode", (unsigned long long)Allocator_143E5C680(&nLocal149));
    sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetItemNameDisplayMode", (void*)22), sub_0000000140452B80(), &tLocal148);
    FreeBuffer(*(Buffer*)(&tLocal148));
    if (!sub_0000000140336690())
    {
        unsigned char nLocal153;
        Text_143F092C0 tLocal152;
        String_143E5C680(&tLocal152, (void const*)"KeyboardQuickCastEnabled", (unsigned long long)Allocator_143E5C680(&nLocal153));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetKeyboardQuickCastEnabled", (void*)27), sub_0000000140452FF0(), &tLocal152);
        FreeBuffer(*(Buffer*)(&tLocal152));
        Text_143F092C0 tLocal156;
        unsigned char nLocal157;
        String_143E5C680(&tLocal156, (void const*)"DisplayActiveSkillBindings", (unsigned long long)Allocator_143E5C680(&nLocal157));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetDisplayActiveSkillBindings", (void*)29), sub_0000000140452E50(), &tLocal156);
        FreeBuffer(*(Buffer*)(&tLocal156));
        sub_0000000143EDE7E0(pArg1);
    }
    if (!sub_0000000140336690() && sub_000000014036B2B0())
    {
        Text_143F092C0 tLocal160;
        int nLocal161;
        String_143E5C680(&tLocal160, (void const*)"UnfilteredItemNameDisplayMode", (unsigned long long)Allocator_143E5C680(&nLocal161));
        sub_0000000143EDE670(pArg1, sub_000000014035B680_Arg((void*)"SetUnfilteredItemNameDisplayMode", (void*)32), sub_0000000140452C80(), &tLocal160);
        FreeBuffer(*(Buffer*)(&tLocal160));
    }
    sub_0000000143EDC4C0((sub_00000001415F2B80_Object*)pArg1);
}
