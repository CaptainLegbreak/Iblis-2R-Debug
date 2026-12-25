// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_140797830;
struct Object_140797A30;
struct Object_140797E30;
struct Object_140797F30;
struct Object_140798130;
struct Object_140798E30;
struct Object_140798F30;
struct Object_14079A130;
struct Object_14079A530;
struct Object_14079AB30;
struct Object_140791870;
struct Empty {};
struct Object_14079AB30
{
    Object_14079AB30(Empty);   // 0x000000014079AB30
    Object_14079AB30(const Object_14079AB30&);
    void* _unk0x00[5];
};
struct Object_140797830
{
    Object_140797830(Empty);   // 0x0000000140797830
    Object_140797830(const Object_140797830&);
    void* _unk0x00[5];
};
struct Object_140798E30
{
    Object_140798E30(Empty);   // 0x0000000140798E30
    Object_140798E30(const Object_140798E30&);
    void* _unk0x00[5];
};
struct Object_140798130
{
    Object_140798130(Empty);   // 0x0000000140798130
    Object_140798130(const Object_140798130&);
    void* _unk0x00[5];
};
struct Object_140797A30
{
    Object_140797A30(Empty);   // 0x0000000140797A30
    Object_140797A30(const Object_140797A30&);
    void* _unk0x00[5];
};
struct Object_14079A130
{
    Object_14079A130(Empty);   // 0x000000014079A130
    Object_14079A130(const Object_14079A130&);
    void* _unk0x00[5];
};
struct Object_140798F30
{
    Object_140798F30(Empty);   // 0x0000000140798F30
    Object_140798F30(const Object_140798F30&);
    void* _unk0x00[5];
};
struct Object_140797E30
{
    Object_140797E30(Empty);   // 0x0000000140797E30
    Object_140797E30(const Object_140797E30&);
    void* _unk0x00[5];
};
struct Object_140797F30
{
    Object_140797F30(Empty);   // 0x0000000140797F30
    Object_140797F30(const Object_140797F30&);
    void* _unk0x00[5];
};
struct Object_14079A530
{
    Object_14079A530(Empty);   // 0x000000014079A530
    Object_14079A530(const Object_14079A530&);
    void* _unk0x00[6];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_14079AB30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798E30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797A30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14079A130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797E30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14079A530, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140791870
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

// 0x0000000140791870
void sub_0000000140791870()
{
    Object_140791870 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14079AB30(Empty{}), (void*)3000), Element_1403D49E0(Object_140797830(Empty{}), (void*)3000), Element_1403D49E0(Object_140798E30(Empty{}), (void*)3000), Element_1403D49E0(Object_140798130(Empty{}), (void*)3000), Element_1403D49E0(Object_140797A30(Empty{}), (void*)3000), Element_1403D49E0(Object_14079A130(Empty{}), (void*)3000), Element_1403D49E0(Object_140798F30(Empty{}), (void*)3000), Element_1403D49E0(Object_140797E30(Empty{}), (void*)3000), Element_1403D49E0(Object_140797F30(Empty{}), (void*)3000), Element_1403D49E0(Object_14079A530(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
