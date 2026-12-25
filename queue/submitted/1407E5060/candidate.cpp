// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_1407E7030;
struct Object_1407E7430;
struct Object_1407E7830;
struct Object_1407E5060;
struct Empty {};
struct Object_1407E7830
{
    Object_1407E7830(Empty);   // 0x00000001407E7830
    Object_1407E7830(const Object_1407E7830&);
    void* _unk0x00[5];
};
struct Object_1407E7030
{
    Object_1407E7030(Empty);   // 0x00000001407E7030
    Object_1407E7030(const Object_1407E7030&);
    void* _unk0x00[5];
};
struct Object_1407E7430
{
    Object_1407E7430(Empty);   // 0x00000001407E7430
    Object_1407E7430(const Object_1407E7430&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_1407E7830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407E7030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407E7430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_1407E5060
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

// 0x00000001407E5060
void sub_00000001407E5060()
{
    Object_1407E5060 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_1407E7830(Empty{}), (void*)3000), Element_1403D49E0(Object_1407E7030(Empty{}), (void*)3000), Element_1403D49E0(Object_1407E7430(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
