// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text11;
struct Text7;
struct Text8;
struct Element_143F67F90
{
    Element_143F67F90(const Text7*, int&&);   // 0x0000000143F67F90
    Element_143F67F90(const Text8*, int&&);   // 0x0000000143F68020
    Element_143F67F90(const Text11*, int&&);   // 0x0000000143F680B0
    ~Element_143F67F90();   // 0x0000000143F68CE0
    void* _unk0x00[6];
};
struct Extra1_143F68920 {};
struct Extra2_143F68920 {};
struct Extra3_143F68920
{
    Extra3_143F68920();   // 0x0000000143F68780
};
struct Container_143F68920
{
    Container_143F68920(std::initializer_list<Element_143F67F90>, void*, const Extra1_143F68920&, const Extra2_143F68920&, const Extra3_143F68920&);   // 0x0000000143F68920
    ~Container_143F68920();   // 0x0000000143F68D10
    void* _unk0x00[1];
};


// 0x0000000143F670C0
void* sub_0000000143F670C0()
{
    static Container_143F68920 s_t14B845420({ Element_143F67F90((const Text7*)"common", 0), Element_143F67F90((const Text7*)"class1", 1), Element_143F67F90((const Text7*)"class2", 2), Element_143F67F90((const Text7*)"class3", 3), Element_143F67F90((const Text7*)"scroll", 4), Element_143F67F90((const Text8*)"charged", 5), Element_143F67F90((const Text11*)"otherClass", 6) }, (void*)8, Extra1_143F68920(), Extra2_143F68920(), Extra3_143F68920());
    return &s_t14B845420;
}
