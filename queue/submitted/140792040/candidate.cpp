// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_140797130;
struct Object_140797230;
struct Object_140798930;
struct Object_140799C30;
struct Object_14079A230;
struct Object_140792040;
struct Empty {};
struct Object_140798930
{
    Object_140798930(Empty);   // 0x0000000140798930
    Object_140798930(const Object_140798930&);
    void* _unk0x00[5];
};
struct Object_140799C30
{
    Object_140799C30(Empty);   // 0x0000000140799C30
    Object_140799C30(const Object_140799C30&);
    void* _unk0x00[5];
};
struct Object_140797130
{
    Object_140797130(Empty);   // 0x0000000140797130
    Object_140797130(const Object_140797130&);
    void* _unk0x00[5];
};
struct Object_140797230
{
    Object_140797230(Empty);   // 0x0000000140797230
    Object_140797230(const Object_140797230&);
    void* _unk0x00[5];
};
struct Object_14079A230
{
    Object_14079A230(Empty);   // 0x000000014079A230
    Object_14079A230(const Object_14079A230&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_140798930, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140799C30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797230, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14079A230, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140792040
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

// 0x0000000140792040
void sub_0000000140792040()
{
    Object_140792040 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_140798930(Empty{}), (void*)3000), Element_1403D49E0(Object_140799C30(Empty{}), (void*)3000), Element_1403D49E0(Object_140797130(Empty{}), (void*)3000), Element_1403D49E0(Object_140797230(Empty{}), (void*)3000), Element_1403D49E0(Object_14079A230(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
