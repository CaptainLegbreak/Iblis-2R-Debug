// iblis: std:c++17
// One of the game's build verification tests: a list of steps, each a function and how long it may take.
#include <initializer_list>

struct Duration_1403430C0
{
    Duration_1403430C0(const int&, int);   // 0x00000001403430C0
    void* sub_0000000140347B40();   // 0x0000000140347B40
    long long n00;                      // 0x00
};
struct Result_140777FF0
{
    const char* p00;                    // 0x00
};
struct Object_140777FF0
{
    Object_140777FF0(const char*);   // 0x0000000140777FF0
    Object_140777FF0(const Object_140777FF0&);
    void* _unk0x00[5];
};
struct Empty_140778750 {};
struct Object_140778750
{
    Object_140778750(Empty_140778750);   // 0x0000000140778750
    Object_140778750(const Object_140778750&);
    void* _unk0x00[5];
};
struct Capture_1407736D0
{
    Capture_1407736D0();
    const char* p00;                    // 0x00
    int* p08;                           // 0x08
};
struct Object_140778C70
{
    Object_140778C70(Capture_1407736D0);   // 0x0000000140778C70
    Object_140778C70(const Object_140778C70&);
    void* _unk0x00[5];
};
struct Empty_140776A10 {};
struct Object_140776A10
{
    Object_140776A10(Empty_140776A10);   // 0x0000000140776A10
    Object_140776A10(const Object_140776A10&);
    void* _unk0x00[5];
};
struct Result_140778F90
{
    const char* p00;                    // 0x00
};
struct Object_140778F90
{
    Object_140778F90(const char*);   // 0x0000000140778F90
    Object_140778F90(const Object_140778F90&);
    void* _unk0x00[5];
};
struct Result_140776D30
{
    const char* p00;                    // 0x00
};
struct Object_140776D30
{
    Object_140776D30(const char*);   // 0x0000000140776D30
    Object_140776D30(const Object_140776D30&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140777FF0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778750, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778C70, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776A10, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778F90, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776D30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Test_1407736D0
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
Result_140777FF0* sub_0000000140784BE0(void*, const char**);   // 0x0000000140784BE0
Capture_1407736D0 sub_0000000140785290(const char**, int*);   // 0x0000000140785290
Result_140778F90* sub_0000000140785340(void*, const char**);   // 0x0000000140785340
Result_140776D30* sub_0000000140784380(void*, const char**);   // 0x0000000140784380
void sub_00000001408CD2A0(void*, unsigned char);   // 0x00000001408CD2A0

// 0x00000001407736D0
void sub_00000001407736D0()
{
    const char* szName = "bvt_delete";
    int nCount = 0;
    void* pResult0;
    void* pResult4;
    void* pResult5;
    Test_1407736D0 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_140777FF0(sub_0000000140784BE0(&pResult0, &szName)->p00), (void*)3000),
        Element_1408D0170(Object_140778750(Empty_140778750{}), (void*)3000),
        Element_1408D0170(Object_140778C70(sub_0000000140785290(&szName, &nCount)), (void*)3000),
        Element_1408D0170(Object_140776A10(Empty_140776A10{}), (void*)3000),
        Element_1408D0170(Object_140778F90(sub_0000000140785340(&pResult4, &szName)->p00), (void*)3000),
        Element_1408D0170(Object_140776D30(sub_0000000140784380(&pResult5, &szName)->p00), Duration_1403430C0(6000, 0).sub_0000000140347B40()) }, Allocator_1407F3250(&nAllocator));
    sub_00000001408CD2A0(&tTest, 1);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
