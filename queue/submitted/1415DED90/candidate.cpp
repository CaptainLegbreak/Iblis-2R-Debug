// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text13;
struct Text14;
struct Text5;
struct Text6;
struct Text7;
struct Text8;
struct Text9;
struct Element_1415DFE70
{
    Element_1415DFE70(const Text7*, int&&);   // 0x00000001415DFE70
    Element_1415DFE70(const Text5*, int&&);   // 0x00000001415DFCC0
    Element_1415DFE70(const Text8*, int&&);   // 0x00000001415DFF90
    Element_1415DFE70(const Text10*, int&&);   // 0x00000001415E0140
    Element_1415DFE70(const Text11*, int&&);   // 0x00000001415E0380
    Element_1415DFE70(const Text9*, int&&);   // 0x00000001415E0020
    Element_1415DFE70(const Text6*, int&&);   // 0x00000001415DFDE0
    Element_1415DFE70(const Text13*, int&&);   // 0x00000001415E0530
    Element_1415DFE70(const Text14*, int&&);   // 0x00000001415E0650
    ~Element_1415DFE70();   // 0x00000001415E2DB0
    void* _unk0x00[6];
};
struct Extra1_1415E28A0 {};
struct Extra2_1415E28A0 {};
struct Extra3_1415E28A0
{
    Extra3_1415E28A0();   // 0x00000001415E2370
};
struct Container_1415E28A0
{
    Container_1415E28A0(std::initializer_list<Element_1415DFE70>, void*, const Extra1_1415E28A0&, const Extra2_1415E28A0&, const Extra3_1415E28A0&);   // 0x00000001415E28A0
    ~Container_1415E28A0();   // 0x00000001415E2E10
    void* _unk0x00[1];
};


// 0x00000001415DED90
void* sub_00000001415DED90()
{
    static Container_1415E28A0 s_t14ABD0600({ Element_1415DFE70((const Text7*)"select", 0), Element_1415DFE70((const Text5*)"back", 23), Element_1415DFE70((const Text8*)"option1", 1), Element_1415DFE70((const Text8*)"option2", 2), Element_1415DFE70((const Text8*)"option3", 3), Element_1415DFE70((const Text8*)"option4", 4), Element_1415DFE70((const Text10*)"focusLeft", 5), Element_1415DFE70((const Text11*)"focusRight", 6), Element_1415DFE70((const Text8*)"tabLeft", 7), Element_1415DFE70((const Text9*)"tabRight", 8), Element_1415DFE70((const Text6*)"pause", 9), Element_1415DFE70((const Text5*)"menu", 10), Element_1415DFE70((const Text6*)"belt1", 11), Element_1415DFE70((const Text6*)"belt2", 12), Element_1415DFE70((const Text6*)"belt3", 13), Element_1415DFE70((const Text6*)"belt4", 14), Element_1415DFE70((const Text11*)"navigateUp", 15), Element_1415DFE70((const Text13*)"navigateDown", 16), Element_1415DFE70((const Text13*)"navigateLeft", 17), Element_1415DFE70((const Text14*)"navigateRight", 18), Element_1415DFE70((const Text10*)"cycleLeft", 19), Element_1415DFE70((const Text11*)"cycleRight", 20), Element_1415DFE70((const Text8*)"focusUp", 21), Element_1415DFE70((const Text10*)"focusDown", 22) }, (void*)8, Extra1_1415E28A0(), Extra2_1415E28A0(), Extra3_1415E28A0());
    return &s_t14ABD0600;
}
