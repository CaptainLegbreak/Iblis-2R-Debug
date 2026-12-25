// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_1407E7D30;
struct Object_1407E8050;
struct Object_1407E5A10;
struct Empty {};
struct Object_1407E7D30
{
    Object_1407E7D30(Empty);   // 0x00000001407E7D30
    Object_1407E7D30(const Object_1407E7D30&);
    void* _unk0x00[5];
};
struct Object_1407E8050
{
    Object_1407E8050(Empty);   // 0x00000001407E8050
    Object_1407E8050(const Object_1407E8050&);
    void* _unk0x00[6];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_1407E7D30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_1407E8050, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_1407E5A10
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

// 0x00000001407E5A10
void sub_00000001407E5A10()
{
    Object_1407E5A10 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_1407E7D30(Empty{}), (void*)3000), Element_1403D49E0(Object_1407E8050(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
