// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_14075A7E0;
struct Object_14075A8E0;
struct Object_14075AFE0;
struct Object_14075B1E0;
struct Object_14075B5E0;
struct Object_14075BAE0;
struct Object_14075C4E0;
struct Object_14075C6E0;
struct Object_140756E30;
struct Empty {};
struct Object_14075C4E0
{
    Object_14075C4E0(Empty);   // 0x000000014075C4E0
    Object_14075C4E0(const Object_14075C4E0&);
    void* _unk0x00[5];
};
struct Object_14075B1E0
{
    Object_14075B1E0(Empty);   // 0x000000014075B1E0
    Object_14075B1E0(const Object_14075B1E0&);
    void* _unk0x00[5];
};
struct Object_14075C6E0
{
    Object_14075C6E0(Empty);   // 0x000000014075C6E0
    Object_14075C6E0(const Object_14075C6E0&);
    void* _unk0x00[5];
};
struct Object_14075A7E0
{
    Object_14075A7E0(Empty);   // 0x000000014075A7E0
    Object_14075A7E0(const Object_14075A7E0&);
    void* _unk0x00[5];
};
struct Object_14075B5E0
{
    Object_14075B5E0(Empty);   // 0x000000014075B5E0
    Object_14075B5E0(const Object_14075B5E0&);
    void* _unk0x00[5];
};
struct Object_14075BAE0
{
    Object_14075BAE0(Empty);   // 0x000000014075BAE0
    Object_14075BAE0(const Object_14075BAE0&);
    void* _unk0x00[5];
};
struct Object_14075AFE0
{
    Object_14075AFE0(Empty);   // 0x000000014075AFE0
    Object_14075AFE0(const Object_14075AFE0&);
    void* _unk0x00[5];
};
struct Object_14075A8E0
{
    Object_14075A8E0(Empty);   // 0x000000014075A8E0
    Object_14075A8E0(const Object_14075A8E0&);
    void* _unk0x00[6];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_14075C4E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075B1E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075C6E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075A7E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075B5E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075BAE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075AFE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075A8E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140756E30
{
    void* _unk0x00[3];
};

struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
void Table_1407F3250(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs a list of elements is passed
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x0000000140756E30
void sub_0000000140756E30()
{
    Object_140756E30 tLocal1;
    int nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14075C4E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075B1E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075C6E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075A7E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075B5E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075BAE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075AFE0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075A8E0(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
