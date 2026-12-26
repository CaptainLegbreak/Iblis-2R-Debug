// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_14075A3E0;
struct Object_14075ABE0;
struct Object_14075B3E0;
struct Object_14075BBE0;
struct Object_14075C7E0;
struct Object_14075CAE0;
struct Object_14075CDE0;
struct Object_140757760;
struct Empty {};
struct Object_14075CDE0
{
    Object_14075CDE0(Empty);   // 0x000000014075CDE0
    Object_14075CDE0(const Object_14075CDE0&);
    void* _unk0x00[5];
};
struct Object_14075BBE0
{
    Object_14075BBE0(Empty);   // 0x000000014075BBE0
    Object_14075BBE0(const Object_14075BBE0&);
    void* _unk0x00[5];
};
struct Object_14075B3E0
{
    Object_14075B3E0(Empty);   // 0x000000014075B3E0
    Object_14075B3E0(const Object_14075B3E0&);
    void* _unk0x00[5];
};
struct Object_14075A3E0
{
    Object_14075A3E0(Empty);   // 0x000000014075A3E0
    Object_14075A3E0(const Object_14075A3E0&);
    void* _unk0x00[5];
};
struct Object_14075C7E0
{
    Object_14075C7E0(Empty);   // 0x000000014075C7E0
    Object_14075C7E0(const Object_14075C7E0&);
    void* _unk0x00[5];
};
struct Object_14075CAE0
{
    Object_14075CAE0(Empty);   // 0x000000014075CAE0
    Object_14075CAE0(const Object_14075CAE0&);
    void* _unk0x00[5];
};
struct Object_14075ABE0
{
    Object_14075ABE0(Empty);   // 0x000000014075ABE0
    Object_14075ABE0(const Object_14075ABE0&);
    void* _unk0x00[6];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_14075CDE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075BBE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075B3E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075A3E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075C7E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075CAE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075ABE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140757760
{
    void* _unk0x00[3];
};

struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};
bool sub_0000000140336690();   // 0x0000000140336690
void sub_000000014076A1A0(void*, std::initializer_list<Element_1403D49E0>);   // 0x000000014076A1A0
// iblis: differs a list of elements is passed
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140757760
void sub_0000000140757760()
{
    Object_140757760 tLocal1;
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::sub_0000000149E8DDA0_Static();
    if (!sub_0000000140336690())
    {
        sub_000000014076A1A0(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14075CDE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075BBE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075B3E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075A3E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075C7E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075CAE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075ABE0(Empty{}), (void*)3000) });
    }
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
