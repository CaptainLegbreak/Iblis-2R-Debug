// iblis: std:c++17
// One of the game's build verification tests: a list of steps, each a function and how long it may take.
#include <initializer_list>

struct Result_1407774A0
{
    const char* p00;                    // 0x00
};
struct Object_1407774A0
{
    Object_1407774A0(const char*);   // 0x00000001407774A0
    Object_1407774A0(const Object_1407774A0&);
    void* _unk0x00[5];
};
struct Empty_1407779A0 {};
struct Object_1407779A0
{
    Object_1407779A0(Empty_1407779A0);   // 0x00000001407779A0
    Object_1407779A0(const Object_1407779A0&);
    void* _unk0x00[5];
};
struct Capture_1407731A0
{
    Capture_1407731A0();
    const char* p00;                    // 0x00
    int* p08;                           // 0x08
};
struct Object_1407765D0
{
    Object_1407765D0(Capture_1407731A0);   // 0x00000001407765D0
    Object_1407765D0(const Object_1407765D0&);
    void* _unk0x00[5];
};
struct Empty_140776810 {};
struct Object_140776810
{
    Object_140776810(Empty_140776810);   // 0x0000000140776810
    Object_140776810(const Object_140776810&);
    void* _unk0x00[5];
};
struct Object_140776C20
{
    Object_140776C20(int);   // 0x0000000140776C20
    Object_140776C20(const Object_140776C20&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_1407774A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407779A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407765D0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776810, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776C20, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Test_1407731A0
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
Result_1407774A0* sub_00000001407847F0(void*, const char**);   // 0x00000001407847F0
Capture_1407731A0 sub_0000000140784080(const char**, int*);   // 0x0000000140784080
int* sub_0000000140784320(void*, int*);   // 0x0000000140784320
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407731A0
void sub_00000001407731A0()
{
    const char* szName = "bvt_loadexist";
    int nCount = 0;
    void* pResult0;
    int nResult4;
    Test_1407731A0 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_1407774A0(sub_00000001407847F0(&pResult0, &szName)->p00), (void*)3000),
        Element_1408D0170(Object_1407779A0(Empty_1407779A0{}), (void*)3000),
        Element_1408D0170(Object_1407765D0(sub_0000000140784080(&szName, &nCount)), (void*)3000),
        Element_1408D0170(Object_140776810(Empty_140776810{}), (void*)3000),
        Element_1408D0170(Object_140776C20(*sub_0000000140784320(&nResult4, &nCount)), (void*)3000) }, Allocator_1407F3250(&nAllocator));
    sub_00000001408CD280(&tTest);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
