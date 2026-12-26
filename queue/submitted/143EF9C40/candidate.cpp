// iblis: std:c++17
#include <initializer_list>
struct Setting;
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct String_140335390
{
    String_140335390(const char*, const Allocator_140335370& = Allocator_140335370());   // 0x00000001403353E0
    ~String_140335390();   // 0x0000000140335510
    void* p00;
    void* p08;
    void* p10;
    char a18[16];
};
struct Id_14035B680
{
    Id_14035B680();
    char a00[0x88];
};
Id_14035B680 sub_000000014035B680(const char*, unsigned long long);   // 0x000000014035B680
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Key_140384160
{
    Key_140384160(const char*);   // 0x0000000140384160
    Key_140384160(const Key_140384160&);
    void* p00;
    void* p08;
};
int sub_00000001406C3410();   // 0x00000001406C3410
struct Function_140431790
{
    Function_140431790(int (*)());   // 0x0000000140431790
    Function_140431790(const Function_140431790&);
    void* a00[5];
};
struct Function_143EFAB50
{
    Function_143EFAB50(const Function_143EFAB50&);
    void* a00[5];
};
struct Allocator_140586D30
{
    Allocator_140586D30();   // 0x0000000140586D30
};
typedef std::initializer_list<const char*> List_140587300;
struct Names_140587410
{
    Names_140587410(List_140587300, const Allocator_140586D30& = Allocator_140586D30());   // 0x0000000140587410
    Names_140587410(const Names_140587410&);
    ~Names_140587410();   // 0x0000000140587B00
    void* p00;
    void* p08;
    void* p10;
};
struct Names_140587390
{
    Names_140587390(const Names_140587410&);   // 0x0000000140587390
    Names_140587390(const Names_140587390&);
    ~Names_140587390();   // 0x0000000140587B00
    void* p00;
    void* p08;
    void* p10;
};
struct Widget_143EDE670
{
    void sub_0000000143EDE1C0(Function_140431790, Key_140384160);   // 0x0000000143EDE1C0
    void sub_0000000143EE45D0(Function_143EFAB50);   // 0x0000000143EE45D0
};
struct Setting_143EFBFD0
{
    Setting_143EFBFD0(const String_140335390&, Setting*);   // 0x0000000143EFBFD0
    char _unk0x00[0x118];
};
struct Table_1415B16D0
{
    Table_1415B16D0* sub_00000001415B16D0(const char*);   // 0x00000001415B16D0
    unsigned long long sub_000000014069E350();   // 0x000000014069E350
    Table_1415B16D0* sub_00000001415B1770(int);   // 0x00000001415B1770
    void sub_00000001416AF490(int, unsigned char);   // 0x00000001416AF490
};
struct Panel_143EFAB50
{
    Function_143EFAB50 sub_0000000143EFAB50(Setting*, Names_140587390);   // 0x0000000143EFAB50
};
struct Panel_143EF9C40
{
    Widget_143EDE670* sub_0000000143EDE670(Id_14035B680, Setting*, const String_140335390&);   // 0x0000000143EDE670
    Widget_143EDE670* sub_0000000143EDE5E0(Setting_143EFBFD0*);   // 0x0000000143EDE5E0
    Function_143EFAB50 sub_0000000143EFAB50(Setting*, Names_140587410);   // 0x0000000143EFAB50
    Table_1415B16D0* sub_0000000143EE1440(const char*);   // 0x0000000143EE1440
    void sub_0000000143EDC4C0();   // 0x0000000143EDC4C0
};
struct Pair_143EFAFC0
{
    Pair_143EFAFC0(const String_140335390&, const Names_140587410&);   // 0x0000000143EFAFC0
    ~Pair_143EFAFC0();   // 0x0000000143EFC280
    String_140335390 first;
    Names_140587410 second;
};
struct Hash_143EFBED0
{
};
struct Equal_143EFBED0
{
};
struct Allocator_143EFBC40
{
    Allocator_143EFBC40();   // 0x0000000143EFBC40
};
struct Iterator_143EFC350
{
    bool operator!=(const Iterator_143EFC350&) const;   // 0x0000000143EFC350
    Pair_143EFAFC0* operator->() const;   // 0x0000000143EFC3A0
    void* p00;
    void* p08;
    void* p10;
};
struct Map_143EFBED0
{
    Map_143EFBED0(std::initializer_list<Pair_143EFAFC0>, unsigned long long = 8, const Hash_143EFBED0& = Hash_143EFBED0(), const Equal_143EFBED0& = Equal_143EFBED0(), const Allocator_143EFBC40& = Allocator_143EFBC40());   // 0x0000000143EFBED0
    ~Map_143EFBED0();   // 0x0000000143EFC2C0
    Iterator_143EFC350 find(const String_140335390&);   // 0x0000000143EFD430
    Iterator_143EFC350 end();   // 0x0000000143EFD3A0
    void* p00;
    void* p08;
    void* p10;
    void* p18;
};
struct Entry_140587BB0;
const String_140335390& sub_0000000143E8C320(Entry_140587BB0&);   // 0x0000000143E8C320
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting*& sub_0000000143E8C300(Entry_140587BB0&);   // 0x0000000143E8C300
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Iterator_140587B20
{
    bool operator!=(const Iterator_140587B20&) const;   // 0x0000000140587B20
    Entry_140587BB0& operator*() const;   // 0x0000000140587BB0
    Iterator_140587B20& operator++();   // 0x0000000140587BD0
    void* p00;
    void* p08;
    void* p10;
};
struct Settings_14057FEF0
{
    Iterator_140587B20 begin();   // 0x000000014058ADD0
    Iterator_140587B20 end();   // 0x000000014058B040
};
Settings_14057FEF0& sub_000000014057FEF0();   // 0x000000014057FEF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_000000014057FF70();   // 0x000000014057FF70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580060();   // 0x0000000140580060
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580220();   // 0x0000000140580220
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580310();   // 0x0000000140580310
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580490();   // 0x0000000140580490
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580530();   // 0x0000000140580530
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580600();   // 0x0000000140580600
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580700();   // 0x0000000140580700
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_0000000140580800();   // 0x0000000140580800
Setting* sub_00000001405808D0();   // 0x00000001405808D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Setting* sub_00000001405809A0();   // 0x00000001405809A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool GetRenderingToHD();   // 0x000000014158F0B0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000143EF9C40
void sub_0000000143EF9C40(Panel_143EF9C40* pArg1)
{
    {
        String_140335390 tName("Sound", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("SetMasterVolume", 15), sub_000000014057FF70(), tName);
    }
    {
        String_140335390 tName("Music", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("SetMusicVolume", 14), sub_0000000140580060(), tName);
    }
    {
        String_140335390 tName("NPCSpeech", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("SetNPCSpeech", 12), sub_0000000140580220(), tName)->sub_0000000143EDE1C0(sub_00000001406C3410, GetRenderingToHD() ? "OptionsMenuNPCSpeechTextOnly" : "TextOnly");
    }
    {
        String_140335390 tName("AdvancedAudioPreset", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("AdvancedAudioPreset", 19), sub_0000000140580490(), tName)->sub_0000000143EE45D0(pArg1->sub_0000000143EFAB50(0, Names_140587410({ "AdvancedVO", "AdvancedSFX" }, Allocator_140586D30())));
    }
    if (true)
    {
        {
            String_140335390 tName("TextLanguage", Allocator_140335370());
            pArg1->sub_0000000143EDE670(sub_000000014035B680("SetTextLanguage", 15), sub_0000000140580310(), tName);
        }
    }
    else
    {
        Table_1415B16D0* pTable = pArg1->sub_0000000143EE1440("OptionsTable");
        if (pTable)
        {
            Table_1415B16D0* pRow = pTable->sub_00000001415B16D0("Row LanguageOptions");
            if (pRow)
            {
                int nRow = 0;
                bool bFound = false;
                while (!bFound && nRow < pTable->sub_000000014069E350())
                {
                    if (pRow == pTable->sub_00000001415B1770(nRow))
                    {
                        bFound = true;
                    }
                    else
                    {
                        ++nRow;
                    }
                }
                pTable->sub_00000001416AF490(nRow, 0);
            }
        }
    }
    {
        String_140335390 tName("MonoMode", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("MonoMode", 8), sub_0000000140580800(), tName);
    }
    {
        String_140335390 tName("VerbDisable", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("VerbDisable", 11), sub_00000001405808D0(), tName);
    }
    {
        String_140335390 tName("ControllerFeedback", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("ControllerFeedback", 18), sub_00000001405809A0(), tName);
    }
    {
        String_140335390 tName("TextToSpeech", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("SetTextToSpeech", 15), sub_0000000140580530(), tName);
    }
    {
        String_140335390 tName("TTSSpeed", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("SetTTSSpeed", 11), sub_0000000140580600(), tName);
    }
    {
        String_140335390 tName("TTSVolume", Allocator_140335370());
        pArg1->sub_0000000143EDE670(sub_000000014035B680("SetTTSVolume", 12), sub_0000000140580700(), tName);
    }
    Map_143EFBED0 tCategories({ { "AdvancedSFX", { "AdvancedAmbient", "AdvancedCombat", "AdvancedUI", "AdvancedItems", "AdvancedMonsters", "AdvancedPlayerSkills", "AdvancedAmbient", "AdvancedCombat" } } });
    for (Entry_140587BB0& tEntry : sub_000000014057FEF0())
    {
        const String_140335390& tName = sub_0000000143E8C320(tEntry);
        Setting*& pSetting = sub_0000000143E8C300(tEntry);
        Widget_143EDE670* pWidget = pArg1->sub_0000000143EDE5E0(new Setting_143EFBFD0(tName, pSetting));
        Iterator_143EFC350 it = tCategories.find(tName);
        if (it != tCategories.end())
        {
            pWidget->sub_0000000143EE45D0(((Panel_143EFAB50*)pArg1)->sub_0000000143EFAB50(pSetting, it->second));
        }
    }
    pArg1->sub_0000000143EDC4C0();
}
