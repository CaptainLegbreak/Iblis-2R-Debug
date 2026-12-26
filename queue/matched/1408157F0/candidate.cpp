// iblis: std:c++17
// Part of the game's build verification tests: lists of steps, each a function and how long it may take.
#include <initializer_list>

struct Empty_140817600 {};
struct Object_140817600
{
    Object_140817600(Empty_140817600);   // 0x0000000140817600
    Object_140817600(const Object_140817600&);
    void* _unk0x00[5];
};
struct Empty_140817200 {};
struct Object_140817200
{
    Object_140817200(Empty_140817200);   // 0x0000000140817200
    Object_140817200(const Object_140817200&);
    void* _unk0x00[5];
};
struct Empty_140817700 {};
struct Object_140817700
{
    Object_140817700(Empty_140817700);   // 0x0000000140817700
    Object_140817700(const Object_140817700&);
    void* _unk0x00[5];
};
struct Empty_140817A00 {};
struct Object_140817A00
{
    Object_140817A00(Empty_140817A00);   // 0x0000000140817A00
    Object_140817A00(const Object_140817A00&);
    void* _unk0x00[5];
};
struct Empty_140818020 {};
struct Object_140818020
{
    Object_140818020(Empty_140818020);   // 0x0000000140818020
    Object_140818020(const Object_140818020&);
    void* _unk0x00[5];
};
struct Empty_140817500 {};
struct Object_140817500
{
    Object_140817500(Empty_140817500);   // 0x0000000140817500
    Object_140817500(const Object_140817500&);
    void* _unk0x00[5];
};
struct Object_140817E10
{
    Object_140817E10(const char*);   // 0x0000000140817E10
    Object_140817E10(const Object_140817E10&);
    void* _unk0x00[5];
};
struct Empty_140817D00 {};
struct Object_140817D00
{
    Object_140817D00(Empty_140817D00);   // 0x0000000140817D00
    Object_140817D00(const Object_140817D00&);
    void* _unk0x00[5];
};
struct Empty_140818430 {};
struct Object_140818430
{
    Object_140818430(Empty_140818430);   // 0x0000000140818430
    Object_140818430(const Object_140818430&);
    void* _unk0x00[5];
};
struct Empty_140817300 {};
struct Object_140817300
{
    Object_140817300(Empty_140817300);   // 0x0000000140817300
    Object_140817300(const Object_140817300&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140817600, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817200, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817700, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817A00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140818020, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817500, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817E10, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817D00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140818430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817300, void*);   // 0x00000001403D49E0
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
    void* _unk0x00[3];
};
struct Table_1408157F0
{
    void* sub_0000000140790B60();   // 0x0000000140790B60
    void* sub_000000014081F810(Table_1407F3250&&);   // 0x000000014081F810
    void* sub_00000001408238F0(void*, std::initializer_list<Element_1408D0170>);   // 0x00000001408238F0
    // iblis: differs a list of elements is passed
};
Table_1407F3250 sub_00000001408CFCA0(const char*, int);   // 0x00000001408CFCA0
// iblis: differs the records it takes are written out in this unit
const char** sub_000000014081E4F0(void*, const char**);   // 0x000000014081E4F0

// 0x00000001408157F0
void sub_00000001408157F0(const char* szName, Table_1408157F0* pSteps)
{
    pSteps->sub_000000014081F810(sub_00000001408CFCA0(szName, 7));
    const char* pResult;
    pSteps->sub_00000001408238F0(pSteps->sub_0000000140790B60(), std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_140817600(Empty_140817600{}), (void*)3000),
        Element_1408D0170(Object_140817200(Empty_140817200{}), (void*)3000),
        Element_1408D0170(Object_140817700(Empty_140817700{}), (void*)3000),
        Element_1408D0170(Object_140817A00(Empty_140817A00{}), (void*)3000),
        Element_1408D0170(Object_140818020(Empty_140818020{}), (void*)3000),
        Element_1408D0170(Object_140817500(Empty_140817500{}), (void*)100),
        Element_1408D0170(Object_140817E10(*sub_000000014081E4F0(&pResult, &szName)), (void*)3000),
        Element_1408D0170(Object_140817D00(Empty_140817D00{}), (void*)3000),
        Element_1408D0170(Object_140818430(Empty_140818430{}), (void*)3000),
        Element_1408D0170(Object_140817300(Empty_140817300{}), (void*)3000) });
}
