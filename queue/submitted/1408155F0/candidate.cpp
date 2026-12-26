// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_140817100;
struct Object_140818330;
struct Object_140818540;
struct Object_140818750;
struct Object_1408155F0;
struct Object_1408155F0_1;
struct Object_1408155F0_2;
struct Object_1408155F0_3;
struct Empty {};
struct Object_140818540
{
    Object_140818540(int);   // 0x0000000140818540
    Object_140818540(const Object_140818540&);
    void* _unk0x00[5];
};
struct Object_140818330
{
    Object_140818330(int);   // 0x0000000140818330
    Object_140818330(const Object_140818330&);
    void* _unk0x00[5];
};
struct Object_140817100
{
    Object_140817100(Empty);   // 0x0000000140817100
    Object_140817100(const Object_140817100&);
    void* _unk0x00[5];
};
struct Object_140818750
{
    Object_140818750(int);   // 0x0000000140818750
    Object_140818750(const Object_140818750&);
    void* _unk0x00[6];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140818540, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140818330, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140817100, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140818750, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_1408155F0
{
    int n00;                            // 0x00
};
struct Object_1408155F0_1
{
    int n00;                            // 0x00
};
struct Object_1408155F0_2
{
    int n00;                            // 0x00
};
struct Object_1408155F0_3
{
    void* _unk0x00[3];
};

struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
Element_1408D0170 sub_00000001408D0170(int);   // 0x00000001408D0170
// iblis: differs the object is returned by value
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
struct Class_1408155F0_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
// iblis: differs a list of elements is passed
void* sub_000000014081E610(void*, void*);   // 0x000000014081E610
void* sub_000000014081E670(void*, void*);   // 0x000000014081E670
void* sub_000000014081E700(void*, void*);   // 0x000000014081E700
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001408155F0
void sub_00000001408155F0(int nArg1)
{
    Object_1408155F0_3 tLocal4;
    int nLocal2;
    unsigned char nLocal5;
    int nLocal1;
    int nLocal3;
    ((Class_1408155F0_Table_1407F3250*)(&tLocal4))->Table_1407F3250(std::initializer_list<Element_1408D0170>{ sub_00000001408D0170(7), Element_1408D0170(Object_140818540(((Object_1408155F0*)sub_000000014081E670(&nLocal1, &nArg1))->n00), (void*)3000), Element_1408D0170(Object_140818330(((Object_1408155F0_1*)sub_000000014081E610(&nLocal2, &nArg1))->n00), (void*)3000), Element_1408D0170(Object_140817100(Empty{}), (void*)3000), Element_1408D0170(Object_140818750(((Object_1408155F0_2*)sub_000000014081E700(&nLocal3, &nArg1))->n00), (void*)3000) }, Allocator_1407F3250(&nLocal5));
    sub_00000001408CD280(&tLocal4);
    ((sub_0000000149E8DDA0_Static*)(&tLocal4))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
