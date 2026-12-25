// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143F61860;
struct Object_143F61860_1;
struct Object_143F61860_10;
struct Object_143F61860_11;
struct Object_143F61860_12;
struct Object_143F61860_13;
struct Object_143F61860_14;
struct Object_143F61860_15;
struct Object_143F61860_16;
struct Object_143F61860_17;
struct Object_143F61860_18;
struct Object_143F61860_19;
struct Object_143F61860_2;
struct Object_143F61860_20;
struct Object_143F61860_21;
struct Object_143F61860_22;
struct Object_143F61860_23;
struct Object_143F61860_24;
struct Object_143F61860_25;
struct Object_143F61860_26;
struct Object_143F61860_27;
struct Object_143F61860_28;
struct Object_143F61860_29;
struct Object_143F61860_3;
struct Object_143F61860_30;
struct Object_143F61860_31;
struct Object_143F61860_32;
struct Object_143F61860_33;
struct Object_143F61860_34;
struct Object_143F61860_35;
struct Object_143F61860_36;
struct Object_143F61860_37;
struct Object_143F61860_38;
struct Object_143F61860_39;
struct Object_143F61860_4;
struct Object_143F61860_40;
struct Object_143F61860_41;
struct Object_143F61860_42;
struct Object_143F61860_43;
struct Object_143F61860_44;
struct Object_143F61860_45;
struct Object_143F61860_46;
struct Object_143F61860_47;
struct Object_143F61860_48;
struct Object_143F61860_49;
struct Object_143F61860_5;
struct Object_143F61860_50;
struct Object_143F61860_51;
struct Object_143F61860_52;
struct Object_143F61860_53;
struct Object_143F61860_54;
struct Object_143F61860_55;
struct Object_143F61860_56;
struct Object_143F61860_57;
struct Object_143F61860_58;
struct Object_143F61860_59;
struct Object_143F61860_6;
struct Object_143F61860_60;
struct Object_143F61860_61;
struct Object_143F61860_62;
struct Object_143F61860_63;
struct Object_143F61860_64;
struct Object_143F61860_65;
struct Object_143F61860_66;
struct Object_143F61860_67;
struct Object_143F61860_7;
struct Object_143F61860_8;
struct Object_143F61860_9;
struct Object_143F61860_67
{
    void* _unk0x00[2];
};
struct Object_143F61860_66
{
    void* _unk0x00[2];
};
struct Object_143F61860_65
{
    void* _unk0x00[2];
};
struct Object_143F61860_64
{
    void* _unk0x00[2];
};
struct Object_143F61860_63
{
    void* _unk0x00[2];
};
struct Object_143F61860_62
{
    void* _unk0x00[2];
};
struct Object_143F61860_61
{
    void* _unk0x00[2];
};
struct Object_143F61860_60
{
    void* _unk0x00[2];
};
struct Object_143F61860_59
{
    void* _unk0x00[2];
};
struct Object_143F61860_58
{
    void* _unk0x00[2];
};
struct Object_143F61860_57
{
    void* _unk0x00[2];
};
struct Object_143F61860_56
{
    void* _unk0x00[2];
};
struct Object_143F61860_55
{
    void* _unk0x00[2];
};
struct Object_143F61860_54
{
    void* _unk0x00[2];
};
struct Object_143F61860_53
{
    void* _unk0x00[2];
};
struct Object_143F61860_52
{
    void* _unk0x00[2];
};
struct Object_143F61860_51
{
    void* _unk0x00[2];
};
struct Object_143F61860_50
{
    void* _unk0x00[2];
};
struct Object_143F61860_49
{
    void* _unk0x00[2];
};
struct Object_143F61860_48
{
    void* _unk0x00[2];
};
struct Object_143F61860_47
{
    void* _unk0x00[2];
};
struct Object_143F61860_46
{
    void* _unk0x00[2];
};
struct Object_143F61860_45
{
    void* _unk0x00[2];
};
struct Object_143F61860_44
{
    void* _unk0x00[2];
};
struct Object_143F61860_43
{
    void* _unk0x00[2];
};
struct Object_143F61860_42
{
    void* _unk0x00[2];
};
struct Object_143F61860_41
{
    void* _unk0x00[2];
};
struct Object_143F61860_40
{
    void* _unk0x00[2];
};
struct Object_143F61860_39
{
    void* _unk0x00[2];
};
struct Object_143F61860_38
{
    void* _unk0x00[2];
};
struct Object_143F61860_37
{
    void* _unk0x00[2];
};
struct Object_143F61860_36
{
    void* _unk0x00[2];
};
struct Object_143F61860_35
{
    void* _unk0x00[2];
};
struct Object_143F61860_34
{
    void* _unk0x00[2];
};
struct Object_143F61860_33
{
    void* _unk0x00[2];
};
struct Object_143F61860_32
{
    void* _unk0x00[2];
};
struct Object_143F61860_31
{
    void* _unk0x00[2];
};
struct Object_143F61860_30
{
    void* _unk0x00[2];
};
struct Object_143F61860_29
{
    void* _unk0x00[2];
};
struct Object_143F61860_28
{
    void* _unk0x00[2];
};
struct Object_143F61860_27
{
    void* _unk0x00[2];
};
struct Object_143F61860_26
{
    void* _unk0x00[2];
};
struct Object_143F61860_25
{
    void* _unk0x00[2];
};
struct Object_143F61860_24
{
    void* _unk0x00[2];
};
struct Object_143F61860_23
{
    void* _unk0x00[2];
};
struct Object_143F61860_22
{
    void* _unk0x00[2];
};
struct Object_143F61860_21
{
    void* _unk0x00[2];
};
struct Object_143F61860_20
{
    void* _unk0x00[2];
};
struct Object_143F61860_19
{
    void* _unk0x00[2];
};
struct Object_143F61860_18
{
    void* _unk0x00[2];
};
struct Object_143F61860_17
{
    void* _unk0x00[2];
};
struct Object_143F61860_16
{
    void* _unk0x00[2];
};
struct Object_143F61860_15
{
    void* _unk0x00[2];
};
struct Object_143F61860_14
{
    void* _unk0x00[2];
};
struct Object_143F61860_13
{
    void* _unk0x00[2];
};
struct Object_143F61860_12
{
    void* _unk0x00[2];
};
struct Object_143F61860_11
{
    void* _unk0x00[2];
};
struct Object_143F61860_10
{
    void* _unk0x00[2];
};
struct Object_143F61860_9
{
    void* _unk0x00[2];
};
struct Object_143F61860_8
{
    void* _unk0x00[2];
};
struct Object_143F61860_7
{
    void* _unk0x00[2];
};
struct Object_143F61860_6
{
    void* _unk0x00[2];
};
struct Object_143F61860_5
{
    void* _unk0x00[2];
};
struct Object_143F61860_4
{
    void* _unk0x00[2];
};
struct Object_143F61860_3
{
    void* _unk0x00[2];
};
struct Object_143F61860_2
{
    void* _unk0x00[2];
};
struct Object_143F61860_1
{
    void* _unk0x00[2];
};
struct Object_143F61860
{
    void* _unk0x00[2];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001404DBD50(D2AssertSite*, const char*, unsigned int const&);   // 0x00000001404DBD50
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143F61860
void* sub_0000000143F61860(unsigned int nArg1)
{
    Object_143F61860 tLocal1;
    Object_143F61860_1 tLocal2;
    Object_143F61860_2 tLocal3;
    Object_143F61860_3 tLocal4;
    Object_143F61860_4 tLocal5;
    Object_143F61860_5 tLocal6;
    Object_143F61860_6 tLocal7;
    Object_143F61860_7 tLocal8;
    Object_143F61860_8 tLocal9;
    Object_143F61860_9 tLocal10;
    Object_143F61860_10 tLocal11;
    Object_143F61860_11 tLocal12;
    Object_143F61860_12 tLocal13;
    Object_143F61860_13 tLocal14;
    Object_143F61860_14 tLocal15;
    Object_143F61860_15 tLocal16;
    Object_143F61860_16 tLocal17;
    Object_143F61860_17 tLocal18;
    Object_143F61860_18 tLocal19;
    Object_143F61860_19 tLocal20;
    Object_143F61860_20 tLocal21;
    Object_143F61860_21 tLocal22;
    Object_143F61860_22 tLocal23;
    Object_143F61860_23 tLocal24;
    Object_143F61860_24 tLocal25;
    Object_143F61860_25 tLocal26;
    Object_143F61860_26 tLocal27;
    Object_143F61860_27 tLocal28;
    Object_143F61860_28 tLocal29;
    Object_143F61860_29 tLocal30;
    Object_143F61860_30 tLocal31;
    Object_143F61860_31 tLocal32;
    Object_143F61860_32 tLocal33;
    Object_143F61860_33 tLocal34;
    Object_143F61860_34 tLocal35;
    Object_143F61860_35 tLocal36;
    Object_143F61860_36 tLocal37;
    Object_143F61860_37 tLocal38;
    Object_143F61860_38 tLocal39;
    Object_143F61860_39 tLocal40;
    Object_143F61860_40 tLocal41;
    Object_143F61860_41 tLocal42;
    Object_143F61860_42 tLocal43;
    Object_143F61860_43 tLocal44;
    Object_143F61860_44 tLocal45;
    Object_143F61860_45 tLocal46;
    Object_143F61860_46 tLocal47;
    Object_143F61860_47 tLocal48;
    Object_143F61860_48 tLocal49;
    Object_143F61860_49 tLocal50;
    Object_143F61860_50 tLocal51;
    Object_143F61860_51 tLocal52;
    Object_143F61860_52 tLocal53;
    Object_143F61860_53 tLocal54;
    Object_143F61860_54 tLocal55;
    Object_143F61860_55 tLocal56;
    Object_143F61860_56 tLocal57;
    Object_143F61860_57 tLocal58;
    Object_143F61860_58 tLocal59;
    Object_143F61860_59 tLocal60;
    Object_143F61860_60 tLocal61;
    Object_143F61860_61 tLocal62;
    Object_143F61860_62 tLocal63;
    Object_143F61860_63 tLocal64;
    Object_143F61860_64 tLocal65;
    Object_143F61860_65 tLocal66;
    Object_143F61860_66 tLocal67;
    Object_143F61860_67 tLocal68;
    Object_143F61860* pLocal69;
    Object_143F61860_1* pLocal70;
    Object_143F61860_2* pLocal71;
    Object_143F61860_3* pLocal72;
    Object_143F61860_4* pLocal73;
    Object_143F61860_5* pLocal74;
    Object_143F61860_6* pLocal75;
    Object_143F61860_7* pLocal76;
    Object_143F61860_8* pLocal77;
    Object_143F61860_9* pLocal78;
    Object_143F61860_10* pLocal79;
    Object_143F61860_11* pLocal80;
    Object_143F61860_12* pLocal81;
    Object_143F61860_13* pLocal82;
    Object_143F61860_14* pLocal83;
    Object_143F61860_15* pLocal84;
    Object_143F61860_16* pLocal85;
    Object_143F61860_17* pLocal86;
    Object_143F61860_18* pLocal87;
    Object_143F61860_19* pLocal88;
    Object_143F61860_20* pLocal89;
    Object_143F61860_21* pLocal90;
    Object_143F61860_22* pLocal91;
    Object_143F61860_23* pLocal92;
    Object_143F61860_24* pLocal93;
    Object_143F61860_25* pLocal94;
    Object_143F61860_26* pLocal95;
    Object_143F61860_27* pLocal96;
    Object_143F61860_28* pLocal97;
    Object_143F61860_29* pLocal98;
    Object_143F61860_30* pLocal99;
    Object_143F61860_31* pLocal100;
    Object_143F61860_32* pLocal101;
    Object_143F61860_33* pLocal102;
    Object_143F61860_34* pLocal103;
    Object_143F61860_35* pLocal104;
    Object_143F61860_36* pLocal105;
    Object_143F61860_37* pLocal106;
    Object_143F61860_38* pLocal107;
    Object_143F61860_39* pLocal108;
    Object_143F61860_40* pLocal109;
    Object_143F61860_41* pLocal110;
    Object_143F61860_42* pLocal111;
    Object_143F61860_43* pLocal112;
    Object_143F61860_44* pLocal113;
    Object_143F61860_45* pLocal114;
    Object_143F61860_46* pLocal115;
    Object_143F61860_47* pLocal116;
    Object_143F61860_48* pLocal117;
    Object_143F61860_49* pLocal118;
    Object_143F61860_50* pLocal119;
    Object_143F61860_51* pLocal120;
    Object_143F61860_52* pLocal121;
    Object_143F61860_53* pLocal122;
    Object_143F61860_54* pLocal123;
    Object_143F61860_55* pLocal124;
    Object_143F61860_56* pLocal125;
    Object_143F61860_57* pLocal126;
    Object_143F61860_58* pLocal127;
    Object_143F61860_59* pLocal128;
    Object_143F61860_60* pLocal129;
    Object_143F61860_61* pLocal130;
    Object_143F61860_62* pLocal131;
    Object_143F61860_63* pLocal132;
    Object_143F61860_64* pLocal133;
    Object_143F61860_65* pLocal134;
    Object_143F61860_66* pLocal135;
    Object_143F61860_67* pLocal136;
    switch (nArg1)
    {
    case 0:
        pLocal136 = &tLocal68;
        return sub_0000000140F44630(sub_0000000140384160(pLocal136, (void*)"CfgCharacter"));
    case 1:
        pLocal135 = &tLocal67;
        return sub_0000000140F44630(sub_0000000140384160(pLocal135, (void*)"CfgInventory"));
    case 2:
        pLocal134 = &tLocal66;
        return sub_0000000140F44630(sub_0000000140384160(pLocal134, (void*)"CfgParty"));
    case 3:
        pLocal133 = &tLocal65;
        return sub_0000000140F44630(sub_0000000140384160(pLocal133, (void*)"CfgMessageLog"));
    case 4:
        pLocal132 = &tLocal64;
        return sub_0000000140F44630(sub_0000000140384160(pLocal132, (void*)"CfgQuestLog"));
    case 5:
        pLocal131 = &tLocal63;
        return sub_0000000140F44630(sub_0000000140384160(pLocal131, (void*)"CfgChat"));
    case 6:
        pLocal130 = &tLocal62;
        return sub_0000000140F44630(sub_0000000140384160(pLocal130, (void*)"CfgHelp"));
    case 7:
        pLocal129 = &tLocal61;
        return sub_0000000140F44630(sub_0000000140384160(pLocal129, (void*)"CfgAutoMap"));
    case 8:
        pLocal128 = &tLocal60;
        return sub_0000000140F44630(sub_0000000140384160(pLocal128, (void*)"CfgAutoMapCenter"));
    case 9:
        pLocal127 = &tLocal59;
        return sub_0000000140F44630(sub_0000000140384160(pLocal127, (void*)"CfgAutoMapFade"));
    case 10:
        pLocal126 = &tLocal58;
        return sub_0000000140F44630(sub_0000000140384160(pLocal126, (void*)"CfgAutoMapParty"));
    case 11:
        pLocal125 = &tLocal57;
        return sub_0000000140F44630(sub_0000000140384160(pLocal125, (void*)"CfgAutoMapNames"));
    case 45:
        pLocal124 = &tLocal56;
        return sub_0000000140F44630(sub_0000000140384160(pLocal124, (void*)"CfgToggleminimap"));
    case 12:
        pLocal123 = &tLocal55;
        return sub_0000000140F44630(sub_0000000140384160(pLocal123, (void*)"CfgSkillTree"));
    case 13:
        pLocal122 = &tLocal54;
        return sub_0000000140F44630(sub_0000000140384160(pLocal122, (void*)"CfgSkillPick"));
    case 14:
        pLocal121 = &tLocal53;
        return sub_0000000140F44630(sub_0000000140384160(pLocal121, (void*)"CfgSkill1"));
    case 15:
        pLocal120 = &tLocal52;
        return sub_0000000140F44630(sub_0000000140384160(pLocal120, (void*)"CfgSkill2"));
    case 16:
        pLocal119 = &tLocal51;
        return sub_0000000140F44630(sub_0000000140384160(pLocal119, (void*)"CfgSkill3"));
    case 17:
        pLocal118 = &tLocal50;
        return sub_0000000140F44630(sub_0000000140384160(pLocal118, (void*)"CfgSkill4"));
    case 18:
        pLocal117 = &tLocal49;
        return sub_0000000140F44630(sub_0000000140384160(pLocal117, (void*)"CfgSkill5"));
    case 19:
        pLocal116 = &tLocal48;
        return sub_0000000140F44630(sub_0000000140384160(pLocal116, (void*)"CfgSkill6"));
    case 20:
        pLocal115 = &tLocal47;
        return sub_0000000140F44630(sub_0000000140384160(pLocal115, (void*)"CfgSkill7"));
    case 21:
        pLocal114 = &tLocal46;
        return sub_0000000140F44630(sub_0000000140384160(pLocal114, (void*)"CfgSkill8"));
    case 46:
        pLocal113 = &tLocal45;
        return sub_0000000140F44630(sub_0000000140384160(pLocal113, (void*)"CfgSkill9"));
    case 47:
        pLocal112 = &tLocal44;
        return sub_0000000140F44630(sub_0000000140384160(pLocal112, (void*)"CfgSkill10"));
    case 48:
        pLocal111 = &tLocal43;
        return sub_0000000140F44630(sub_0000000140384160(pLocal111, (void*)"CfgSkill11"));
    case 49:
        pLocal110 = &tLocal42;
        return sub_0000000140F44630(sub_0000000140384160(pLocal110, (void*)"CfgSkill12"));
    case 50:
        pLocal109 = &tLocal41;
        return sub_0000000140F44630(sub_0000000140384160(pLocal109, (void*)"CfgSkill13"));
    case 51:
        pLocal108 = &tLocal40;
        return sub_0000000140F44630(sub_0000000140384160(pLocal108, (void*)"CfgSkill14"));
    case 52:
        pLocal107 = &tLocal39;
        return sub_0000000140F44630(sub_0000000140384160(pLocal107, (void*)"CfgSkill15"));
    case 53:
        pLocal106 = &tLocal38;
        return sub_0000000140F44630(sub_0000000140384160(pLocal106, (void*)"CfgSkill16"));
    case 22:
        pLocal105 = &tLocal37;
        return sub_0000000140F44630(sub_0000000140384160(pLocal105, (void*)"CfgBeltShow"));
    case 23:
        pLocal104 = &tLocal36;
        return sub_0000000140F44630(sub_0000000140384160(pLocal104, (void*)"CfgBelt1"));
    case 24:
        pLocal103 = &tLocal35;
        return sub_0000000140F44630(sub_0000000140384160(pLocal103, (void*)"CfgBelt2"));
    case 25:
        pLocal102 = &tLocal34;
        return sub_0000000140F44630(sub_0000000140384160(pLocal102, (void*)"CfgBelt3"));
    case 26:
        pLocal101 = &tLocal33;
        return sub_0000000140F44630(sub_0000000140384160(pLocal101, (void*)"CfgBelt4"));
    case 27:
        pLocal100 = &tLocal32;
        return sub_0000000140F44630(sub_0000000140384160(pLocal100, (void*)"CfgSay0"));
    case 28:
        pLocal99 = &tLocal31;
        return sub_0000000140F44630(sub_0000000140384160(pLocal99, (void*)"CfgSay1"));
    case 29:
        pLocal98 = &tLocal30;
        return sub_0000000140F44630(sub_0000000140384160(pLocal98, (void*)"CfgSay2"));
    case 30:
        pLocal97 = &tLocal29;
        return sub_0000000140F44630(sub_0000000140384160(pLocal97, (void*)"CfgSay3"));
    case 31:
        pLocal96 = &tLocal28;
        return sub_0000000140F44630(sub_0000000140384160(pLocal96, (void*)"CfgSay4"));
    case 32:
        pLocal95 = &tLocal27;
        return sub_0000000140F44630(sub_0000000140384160(pLocal95, (void*)"CfgSay5"));
    case 33:
        pLocal94 = &tLocal26;
        return sub_0000000140F44630(sub_0000000140384160(pLocal94, (void*)"CfgSay6"));
    case 55:
        pLocal93 = &tLocal25;
        return sub_0000000140F44630(sub_0000000140384160(pLocal93, (void*)"CfgSay7X"));
    case 34:
        pLocal92 = &tLocal24;
        return sub_0000000140F44630(sub_0000000140384160(pLocal92, (void*)"CfgRun"));
    case 35:
        pLocal91 = &tLocal23;
        return sub_0000000140F44630(sub_0000000140384160(pLocal91, (void*)"CfgRunLock"));
    case 36:
        pLocal90 = &tLocal22;
        return sub_0000000140F44630(sub_0000000140384160(pLocal90, (void*)"CfgStandStill"));
    case 37:
        pLocal89 = &tLocal21;
        return sub_0000000140F44630(sub_0000000140384160(pLocal89, (void*)"CfgShowItems"));
    case 38:
        pLocal88 = &tLocal20;
        return sub_0000000140F44630(sub_0000000140384160(pLocal88, (void*)"CfgClearScreen"));
    case 39:
        pLocal87 = &tLocal19;
        return sub_0000000140F44630(sub_0000000140384160(pLocal87, (void*)"Cfgskillup"));
    case 40:
        pLocal86 = &tLocal18;
        return sub_0000000140F44630(sub_0000000140384160(pLocal86, (void*)"Cfgskilldown"));
    case 41:
        pLocal85 = &tLocal17;
        return sub_0000000140F44630(sub_0000000140384160(pLocal85, (void*)"Cfgcleartextmsg"));
    case 42:
        pLocal84 = &tLocal16;
        return sub_0000000140F44630(sub_0000000140384160(pLocal84, (void*)"CfgSnapshot"));
    case 43:
        pLocal83 = &tLocal15;
        return sub_0000000140F44630(sub_0000000140384160(pLocal83, (void*)"CfgTogglePortraits"));
    case 44:
        pLocal82 = &tLocal14;
        return sub_0000000140F44630(sub_0000000140384160(pLocal82, (void*)"Cfgswapweapons"));
    case 54:
        pLocal81 = &tLocal13;
        return sub_0000000140F44630(sub_0000000140384160(pLocal81, (void*)"Cfghireling"));
    case 57:
        pLocal80 = &tLocal12;
        return sub_0000000140F44630(sub_0000000140384160(pLocal80, (void*)"Cfgzoom"));
    case 58:
        pLocal79 = &tLocal11;
        return sub_0000000140F44630(sub_0000000140384160(pLocal79, (void*)"CfgToggleRenderer"));
    case 59:
        pLocal78 = &tLocal10;
        return sub_0000000140F44630(sub_0000000140384160(pLocal78, (void*)"CfgForceMove"));
    case 60:
        pLocal77 = &tLocal9;
        return sub_0000000140F44630(sub_0000000140384160(pLocal77, (void*)"CfgOpenCube"));
    case 61:
        pLocal76 = &tLocal8;
        return sub_0000000140F44630(sub_0000000140384160(pLocal76, (void*)"CfgCycleStashLeft"));
    case 62:
        pLocal75 = &tLocal7;
        return sub_0000000140F44630(sub_0000000140384160(pLocal75, (void*)"CfgCycleStashRight"));
    case 63:
        pLocal74 = &tLocal6;
        return sub_0000000140F44630(sub_0000000140384160(pLocal74, (void*)"CfgMoveUp"));
    case 64:
        pLocal73 = &tLocal5;
        return sub_0000000140F44630(sub_0000000140384160(pLocal73, (void*)"CfgMoveRight"));
    case 65:
        pLocal72 = &tLocal4;
        return sub_0000000140F44630(sub_0000000140384160(pLocal72, (void*)"CfgMoveDown"));
    case 66:
        pLocal71 = &tLocal3;
        return sub_0000000140F44630(sub_0000000140384160(pLocal71, (void*)"CfgMoveLeft"));
    case 67:
        pLocal70 = &tLocal2;
        return sub_0000000140F44630(sub_0000000140384160(pLocal70, (void*)"CfgShowItemsUnfiltered"));
    case 68:
        pLocal69 = &tLocal1;
        return sub_0000000140F44630(sub_0000000140384160(pLocal69, (void*)"LootFilterOpenHotkey"));
    }
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_ARGS(nArg1 < 0 || nArg1 >= 69, "binding < 0 || binding >= NUM_CMD", "\"A changeable binding is not accounted for!\"", sub_00000001404DBD50, "A changeable binding is not accounted for!", nArg1);
    return nullptr;
}
