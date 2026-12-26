// iblis: std:c++17
// One of the game's build verification tests: a list of steps, each a function and how long it may take.
#include <initializer_list>

struct Result_140778D80
{
    const char* p00;                    // 0x00
};
struct Object_140778D80
{
    Object_140778D80(const char*);   // 0x0000000140778D80
    Object_140778D80(const Object_140778D80&);
    void* _unk0x00[5];
};
struct Empty_140777AA0 {};
struct Object_140777AA0
{
    Object_140777AA0(Empty_140777AA0);   // 0x0000000140777AA0
    Object_140777AA0(const Object_140777AA0&);
    void* _unk0x00[5];
};
struct Capture_140773410
{
    Capture_140773410();
    const char* p00;                    // 0x00
    int* p08;                           // 0x08
};
struct Object_140776E50
{
    Object_140776E50(Capture_140773410);   // 0x0000000140776E50
    Object_140776E50(const Object_140776E50&);
    void* _unk0x00[5];
};
struct Empty_140778650 {};
struct Object_140778650
{
    Object_140778650(Empty_140778650);   // 0x0000000140778650
    Object_140778650(const Object_140778650&);
    void* _unk0x00[5];
};
struct Empty_1407778A0 {};
struct Object_1407778A0
{
    Object_1407778A0(Empty_1407778A0);   // 0x00000001407778A0
    Object_1407778A0(const Object_1407778A0&);
    void* _unk0x00[5];
};
struct Empty_140778210 {};
struct Object_140778210
{
    Object_140778210(Empty_140778210);   // 0x0000000140778210
    Object_140778210(const Object_140778210&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140778D80, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140777AA0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776E50, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778650, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407778A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778210, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Test_140773410
{
    void* _unk0x00[3];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
struct Class_1408155F0_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
// iblis: differs a list of elements is passed
Result_140778D80* sub_0000000140785310(void*, const char**);   // 0x0000000140785310
Capture_140773410 sub_00000001407843B0(const char**, int*);   // 0x00000001407843B0
void sub_00000001408CD2A0(void*, unsigned char);   // 0x00000001408CD2A0

// 0x0000000140773410
void sub_0000000140773410()
{
    const char* szName = "bvt_hardcore";
    int nCount = 0;
    void* pResult0;
    Test_140773410 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_140778D80(sub_0000000140785310(&pResult0, &szName)->p00), (void*)3000),
        Element_1408D0170(Object_140777AA0(Empty_140777AA0{}), (void*)3000),
        Element_1408D0170(Object_140776E50(sub_00000001407843B0(&szName, &nCount)), (void*)3000),
        Element_1408D0170(Object_140778650(Empty_140778650{}), (void*)3000),
        Element_1408D0170(Object_1407778A0(Empty_1407778A0{}), (void*)3000),
        Element_1408D0170(Object_140778210(Empty_140778210{}), (void*)3000) }, Allocator_1407F3250(&nAllocator));
    sub_00000001408CD2A0(&tTest, 1);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
