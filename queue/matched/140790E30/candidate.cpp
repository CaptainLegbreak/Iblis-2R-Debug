// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_140796530;
struct Object_140796B30;
struct Object_140796F30;
struct Object_140797730;
struct Object_140798B30;
struct Object_140799030;
struct Object_14079A630;
struct Object_140790E30;
struct Empty {};
struct Object_140797730
{
    Object_140797730(Empty);   // 0x0000000140797730
    Object_140797730(const Object_140797730&);
    void* _unk0x00[5];
};
struct Object_140796530
{
    Object_140796530(Empty);   // 0x0000000140796530
    Object_140796530(const Object_140796530&);
    void* _unk0x00[5];
};
struct Object_140798B30
{
    Object_140798B30(Empty);   // 0x0000000140798B30
    Object_140798B30(const Object_140798B30&);
    void* _unk0x00[5];
};
struct Object_140796F30
{
    Object_140796F30(Empty);   // 0x0000000140796F30
    Object_140796F30(const Object_140796F30&);
    void* _unk0x00[5];
};
struct Object_14079A630
{
    Object_14079A630(Empty);   // 0x000000014079A630
    Object_14079A630(const Object_14079A630&);
    void* _unk0x00[5];
};
struct Object_140799030
{
    Object_140799030(Empty);   // 0x0000000140799030
    Object_140799030(const Object_140799030&);
    void* _unk0x00[5];
};
struct Object_140796B30
{
    Object_140796B30(Empty);   // 0x0000000140796B30
    Object_140796B30(const Object_140796B30&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_140797730, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796530, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798B30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14079A630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140799030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796B30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140790E30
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

// 0x0000000140790E30
void sub_0000000140790E30()
{
    Object_140790E30 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_140797730(Empty{}), (void*)3000), Element_1403D49E0(Object_140796530(Empty{}), (void*)3000), Element_1403D49E0(Object_140798B30(Empty{}), (void*)3000), Element_1403D49E0(Object_140796F30(Empty{}), (void*)3000), Element_1403D49E0(Object_14079A630(Empty{}), (void*)3000), Element_1403D49E0(Object_140799030(Empty{}), (void*)3000), Element_1403D49E0(Object_140796B30(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
