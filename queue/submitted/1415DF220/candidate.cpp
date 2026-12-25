// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text12;
struct Text13;
struct Text16;
struct Text17;
struct Text5;
struct Text7;
struct Text9;
struct Element_1415DFD50
{
    Element_1415DFD50(const Text5*, int&&);   // 0x00000001415DFD50
    Element_1415DFD50(const Text7*, int&&);   // 0x00000001415DFF00
    Element_1415DFD50(const Text9*, int&&);   // 0x00000001415E00B0
    Element_1415DFD50(const Text10*, int&&);   // 0x00000001415E01D0
    Element_1415DFD50(const Text12*, int&&);   // 0x00000001415E04A0
    Element_1415DFD50(const Text13*, int&&);   // 0x00000001415E05C0
    Element_1415DFD50(const Text16*, int&&);   // 0x00000001415E0260
    Element_1415DFD50(const Text11*, int&&);   // 0x00000001415E0410
    Element_1415DFD50(const Text17*, int&&);   // 0x00000001415E02F0
    ~Element_1415DFD50();   // 0x00000001415E2DE0
    void* _unk0x00[6];
};
struct Extra1_1415E2940 {};
struct Extra2_1415E2940 {};
struct Extra3_1415E2940
{
    Extra3_1415E2940();   // 0x00000001415E2380
};
struct Container_1415E2940
{
    Container_1415E2940(std::initializer_list<Element_1415DFD50>, void*, const Extra1_1415E2940&, const Extra2_1415E2940&, const Extra3_1415E2940&);   // 0x00000001415E2940
    ~Container_1415E2940();   // 0x00000001415E2E30
    void* _unk0x00[1];
};


// 0x00000001415DF220
void* sub_00000001415DF220()
{
    static Container_1415E2940 s_t14ABD0630({ Element_1415DFD50((const Text5*)"dpad", 0xE000), Element_1415DFD50((const Text7*)"dpadUp", 0xE001), Element_1415DFD50((const Text9*)"dpadDown", 0xE002), Element_1415DFD50((const Text9*)"dpadLeft", 0xE003), Element_1415DFD50((const Text10*)"dpadRight", 0xE004), Element_1415DFD50((const Text12*)"buttonStart", 0xE005), Element_1415DFD50((const Text13*)"buttonSelect", 0xE006), Element_1415DFD50((const Text10*)"stickLeft", 0xE007), Element_1415DFD50((const Text16*)"stickLeftButton", 0xE008), Element_1415DFD50((const Text11*)"stickRight", 0xE009), Element_1415DFD50((const Text17*)"stickRightButton", 0xE00A), Element_1415DFD50((const Text11*)"bumperLeft", 0xE00B), Element_1415DFD50((const Text12*)"bumperRight", 0xE00C), Element_1415DFD50((const Text12*)"triggerLeft", 0xE00D), Element_1415DFD50((const Text13*)"triggerRight", 0xE00E), Element_1415DFD50((const Text13*)"buttonBottom", 0xE00F), Element_1415DFD50((const Text12*)"buttonRight", 0xE010), Element_1415DFD50((const Text11*)"buttonLeft", 0xE011), Element_1415DFD50((const Text10*)"buttonTop", 0xE012) }, (void*)8, Extra1_1415E2940(), Extra2_1415E2940(), Extra3_1415E2940());
    return &s_t14ABD0630;
}
