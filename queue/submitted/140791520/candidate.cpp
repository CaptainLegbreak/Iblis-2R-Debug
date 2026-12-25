// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_140796330;
struct Object_140796A30;
struct Object_140797630;
struct Object_140797C30;
struct Object_140798430;
struct Object_140798830;
struct Object_140798C30;
struct Object_140799930;
struct Object_14079A030;
struct Object_140791520;
struct Empty {};
struct Object_140796A30
{
    Object_140796A30(Empty);   // 0x0000000140796A30
    Object_140796A30(const Object_140796A30&);
    void* _unk0x00[5];
};
struct Object_140798430
{
    Object_140798430(Empty);   // 0x0000000140798430
    Object_140798430(const Object_140798430&);
    void* _unk0x00[5];
};
struct Object_140797C30
{
    Object_140797C30(Empty);   // 0x0000000140797C30
    Object_140797C30(const Object_140797C30&);
    void* _unk0x00[5];
};
struct Object_140799930
{
    Object_140799930(Empty);   // 0x0000000140799930
    Object_140799930(const Object_140799930&);
    void* _unk0x00[5];
};
struct Object_14079A030
{
    Object_14079A030(Empty);   // 0x000000014079A030
    Object_14079A030(const Object_14079A030&);
    void* _unk0x00[5];
};
struct Object_140798830
{
    Object_140798830(Empty);   // 0x0000000140798830
    Object_140798830(const Object_140798830&);
    void* _unk0x00[5];
};
struct Object_140798C30
{
    Object_140798C30(Empty);   // 0x0000000140798C30
    Object_140798C30(const Object_140798C30&);
    void* _unk0x00[5];
};
struct Object_140797630
{
    Object_140797630(Empty);   // 0x0000000140797630
    Object_140797630(const Object_140797630&);
    void* _unk0x00[5];
};
struct Object_140796330
{
    Object_140796330(Empty);   // 0x0000000140796330
    Object_140796330(const Object_140796330&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_140796A30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797C30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140799930, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14079A030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798C30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140797630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796330, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_140791520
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

// 0x0000000140791520
void sub_0000000140791520()
{
    Object_140791520 tLocal1;
    unsigned char nLocal2;
    Table_1407F3250(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_140796A30(Empty{}), (void*)3000), Element_1403D49E0(Object_140798430(Empty{}), (void*)3000), Element_1403D49E0(Object_140797C30(Empty{}), (void*)3000), Element_1403D49E0(Object_140799930(Empty{}), (void*)3000), Element_1403D49E0(Object_14079A030(Empty{}), (void*)3000), Element_1403D49E0(Object_140798830(Empty{}), (void*)3000), Element_1403D49E0(Object_140798C30(Empty{}), (void*)3000), Element_1403D49E0(Object_140797630(Empty{}), (void*)3000), Element_1403D49E0(Object_140796330(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
