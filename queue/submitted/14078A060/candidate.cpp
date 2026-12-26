// iblis: std:c++17
// Part of the game's build verification tests: lists of steps, each a function and how long it may take.
#include <initializer_list>

struct String_140335510
{
    String_140335510(const String_140335510&);
    ~String_140335510();   // 0x0000000140335510
    void* _unk0x00[4];
};
struct Name_14078A060
{
    const char* p00;                    // 0x00
};
struct Value_140784BA0
{
    Value_140784BA0(const char*);   // 0x0000000140784BA0
    Value_140784BA0(const Value_140784BA0&);
    long long _unk0x00[5];
};
struct Object_140777ED0
{
    Object_140777ED0(Value_140784BA0);   // 0x0000000140777ED0
    Object_140777ED0(const Object_140777ED0&);
    void* _unk0x00[5];
};
struct Empty_140776F50 {};
struct Object_140776F50
{
    Object_140776F50(Empty_140776F50);   // 0x0000000140776F50
    Object_140776F50(const Object_140776F50&);
    void* _unk0x00[5];
};
struct Value_140783CE0
{
    Value_140783CE0(const char*, String_140335510&);   // 0x0000000140783CE0
    Value_140783CE0(const Value_140783CE0&);
    long long _unk0x00[10];
};
struct Object_140776120
{
    Object_140776120(Value_140783CE0);   // 0x0000000140776120
    Object_140776120(const Object_140776120&);
    void* _unk0x00[5];
};
struct Empty_1407776A0 {};
struct Object_1407776A0
{
    Object_1407776A0(Empty_1407776A0);   // 0x00000001407776A0
    Object_1407776A0(const Object_1407776A0&);
    void* _unk0x00[5];
};
struct Value_1407844E0
{
    Value_1407844E0(String_140335510&);   // 0x00000001407844E0
    Value_1407844E0(const Value_1407844E0&);
    long long _unk0x00[5];
};
struct Object_140777060
{
    Object_140777060(Value_1407844E0);   // 0x0000000140777060
    Object_140777060(const Object_140777060&);
    void* _unk0x00[5];
};
struct Empty_140778850 {};
struct Object_140778850
{
    Object_140778850(Empty_140778850);   // 0x0000000140778850
    Object_140778850(const Object_140778850&);
    void* _unk0x00[5];
};
struct Value_140784F20
{
    Value_140784F20(const char*);   // 0x0000000140784F20
    Value_140784F20(const Value_140784F20&);
    long long _unk0x00[5];
};
struct Object_140778320
{
    Object_140778320(Value_140784F20);   // 0x0000000140778320
    Object_140778320(const Object_140778320&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140777ED0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776F50, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140776120, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1407776A0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140777060, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778850, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140778320, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Table_1407F3250
{
    Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250();   // 0x000000014076A100
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_0000000140772C20();   // 0x0000000140772C20
    void* sub_00000001407838D0(void*, void*, void*);   // 0x00000001407838D0
    void sub_0000000140790BC0(Element_1408D0170&&);   // 0x0000000140790BC0
    void* _unk0x00[3];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
extern Table_1407F3250 g_0000000149E8DDA0;   // 0x0000000149E8DDA0

// 0x000000014078A060
void sub_000000014078A060(Name_14078A060* pName, String_140335510 tText)
{
    unsigned char nAllocator;
    Table_1407F3250 tSteps(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_140777ED0(Value_140784BA0(pName->p00)), (void*)3000),
        Element_1408D0170(Object_140776F50(Empty_140776F50{}), (void*)3000),
        Element_1408D0170(Object_140776120(Value_140783CE0(pName->p00, tText)), (void*)3000),
        Element_1408D0170(Object_1407776A0(Empty_1407776A0{}), (void*)3000),
        Element_1408D0170(Object_140777060(Value_1407844E0(tText)), (void*)3000),
        Element_1408D0170(Object_140778850(Empty_140778850{}), (void*)3000),
        Element_1408D0170(Object_140778320(Value_140784F20(pName->p00)), (void*)3000) }, Allocator_1407F3250(&nAllocator));
    g_0000000149E8DDA0.sub_00000001407838D0(g_0000000149E8DDA0.sub_0000000140790B60(), tSteps.sub_0000000140772C20(), tSteps.sub_0000000140790B60());
}
