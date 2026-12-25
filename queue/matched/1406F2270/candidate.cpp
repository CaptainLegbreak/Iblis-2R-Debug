// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text4;
struct Text5;
struct Text6;
struct Text7;
struct Element_1406F5E20
{
    Element_1406F5E20(const Text11*, int&&);   // 0x00000001406F5E20
    Element_1406F5E20(const Text7*, int&&);   // 0x00000001406F5C70
    Element_1406F5E20(const Text10*, int&&);   // 0x00000001406F5D90
    Element_1406F5E20(const Text6*, int&&);   // 0x00000001406F5B50
    Element_1406F5E20(const Text4*, int&&);   // 0x00000001406F59A0
    Element_1406F5E20(const Text5*, int&&);   // 0x00000001406F5A30
    ~Element_1406F5E20();   // 0x00000001406F8CA0
    void* _unk0x00[6];
};
struct Extra1_1406F85C0 {};
struct Extra2_1406F85C0 {};
struct Extra3_1406F85C0
{
    Extra3_1406F85C0();   // 0x00000001406F7CE0
};
struct Container_1406F85C0
{
    Container_1406F85C0(std::initializer_list<Element_1406F5E20>, void*, const Extra1_1406F85C0&, const Extra2_1406F85C0&, const Extra3_1406F85C0&);   // 0x00000001406F85C0
    ~Container_1406F85C0();   // 0x00000001406F8D30
    void* _unk0x00[1];
};


// 0x00000001406F2270
void* sub_00000001406F2270()
{
    static Container_1406F85C0 s_t149E8C428({ Element_1406F5E20((const Text11*)"lowQuality", 1), Element_1406F5E20((const Text7*)"normal", 2), Element_1406F5E20((const Text10*)"hiQuality", 3), Element_1406F5E20((const Text6*)"magic", 4), Element_1406F5E20((const Text4*)"set", 5), Element_1406F5E20((const Text5*)"rare", 6), Element_1406F5E20((const Text7*)"unique", 7) }, (void*)8, Extra1_1406F85C0(), Extra2_1406F85C0(), Extra3_1406F85C0());
    return &s_t149E8C428;
}
