// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_14075A9E0;
struct Object_14075BEE0;
struct Object_14075C9E0;
struct Object_140757DF0;
struct Empty {};
struct Object_14075C9E0
{
    Object_14075C9E0(Empty);   // 0x000000014075C9E0
    Object_14075C9E0(const Object_14075C9E0&);
    void* _unk0x00[5];
};
struct Object_14075A9E0
{
    Object_14075A9E0(Empty);   // 0x000000014075A9E0
    Object_14075A9E0(const Object_14075A9E0&);
    void* _unk0x00[5];
};
struct Object_14075BEE0
{
    Object_14075BEE0(Empty);   // 0x000000014075BEE0
    Object_14075BEE0(const Object_14075BEE0&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_14075C9E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075A9E0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14075BEE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140757DF0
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
void sub_00000001408CD2A0(void*, unsigned char);   // 0x00000001408CD2A0

// 0x0000000140757DF0
void sub_0000000140757DF0()
{
    Object_140757DF0 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14075C9E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075A9E0(Empty{}), (void*)3000), Element_1403D49E0(Object_14075BEE0(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD2A0(&tLocal1, 1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
