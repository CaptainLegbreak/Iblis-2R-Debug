// iblis: std:c++17
// One of the game's build verification tests: a list of steps, each a function and how long it may take.
#include <initializer_list>

struct Name_1407E57E0
{
    long long _unk0x00[68];
};
struct Value_1407E7F40
{
    Value_1407E7F40(void*);   // 0x00000001407EDD40
    Value_1407E7F40(const Value_1407E7F40&);
    long long _unk0x00[67];
};
struct Temp_140386350
{
    ~Temp_140386350();   // 0x0000000140386350
    void* _unk0x00[1];
};
void* sub_0000000140384020(void*);   // 0x0000000140384020
void Format(void*, void*, ...);   // 0x00000001404109E0
// iblis: differs the records it takes are written out in this unit
struct Empty_1407E7930 {};
struct Object_1407E7930
{
    Object_1407E7930(Empty_1407E7930);   // 0x00000001407E7930
    Object_1407E7930(const Object_1407E7930&);
    void* _unk0x00[5];
};
struct Object_1407E7F40
{
    Object_1407E7F40(Value_1407E7F40);   // 0x00000001407E7F40
    Object_1407E7F40(const Object_1407E7F40&);
    void* _unk0x00[5];
};
struct Object_1407E8470
{
    Object_1407E8470(int);   // 0x00000001407E8470
    Object_1407E8470(const Object_1407E8470&);
    void* _unk0x00[5];
};
struct Object_1407E8360
{
    Object_1407E8360(int);   // 0x00000001407E8360
    Object_1407E8360(const Object_1407E8360&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_1407E7930, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407E7F40, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407E8470, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407E8360, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Test_1407E57E0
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
int* sub_00000001407EDEA0(void*, int*);   // 0x00000001407EDEA0
int* sub_00000001407EDE40(void*, int*);   // 0x00000001407EDE40
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001407E57E0
void sub_00000001407E57E0()
{
    int nCount = 5;
    Name_1407E57E0 tName;
    sub_0000000140384020(&tName);
    Format(&tName, (void*)"monster player %i", 5);
    int nResult2;
    int nResult3;
    Test_1407E57E0 tTest;
    unsigned char nAllocator;
    ((Class_1408155F0_Table_1407F3250*)(&tTest))->Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_1407E7930(Empty_1407E7930{}), (void*)3000),
        Element_1408D0170(Object_1407E7F40(Value_1407E7F40(&tName)), (void*)3000),
        Element_1408D0170(Object_1407E8470(*sub_00000001407EDEA0(&nResult2, &nCount)), (void*)3000),
        Element_1408D0170(Object_1407E8360(*sub_00000001407EDE40(&nResult3, &nCount)), (void*)3000) }, Allocator_1407F3250(&nAllocator));
    sub_00000001408CD280(&tTest);
    ((sub_0000000149E8DDA0_Static*)(&tTest))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
    ((Temp_140386350*)(&tName))->Temp_140386350::~Temp_140386350();
}
