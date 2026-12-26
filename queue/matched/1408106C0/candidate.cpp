// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_140810FF0;
struct Object_140811520;
struct Object_140811630;
struct Object_1408106C0;
struct Object_1408106C0_1;
struct Object_1408106C0_2;
struct Empty {};
struct Object_140811630
{
    Object_140811630(int);   // 0x0000000140811630
    Object_140811630(const Object_140811630&);
    void* _unk0x00[5];
};
struct Object_140810FF0
{
    Object_140810FF0(Empty);   // 0x0000000140810FF0
    Object_140810FF0(const Object_140810FF0&);
    void* _unk0x00[5];
};
struct Object_140811520
{
    Object_140811520(int);   // 0x0000000140811520
    Object_140811520(const Object_140811520&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_140811630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140810FF0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_140811520, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_1408106C0
{
    int n00;                            // 0x00
};
struct Object_1408106C0_1
{
    int n00;                            // 0x00
};
struct Object_1408106C0_2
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
struct Class_1408106C0_Table_1407F3250
{
    void Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
};
// iblis: differs a list of elements is passed
void* sub_00000001408135E0(void*, void*);   // 0x00000001408135E0
void* sub_0000000140813610(void*, void*);   // 0x0000000140813610
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001408106C0
void sub_00000001408106C0()
{
    int nLocal1 = 32;
    Object_1408106C0_2 tLocal4;
    int nLocal2;
    unsigned char nLocal5;
    int nLocal3;
    ((Class_1408106C0_Table_1407F3250*)(&tLocal4))->Table_1407F3250(std::initializer_list<Element_1408D0170>{ sub_00000001408D0170(0), Element_1408D0170(Object_140811630(((Object_1408106C0*)sub_0000000140813610(&nLocal2, &nLocal1))->n00), (void*)3000), Element_1408D0170(Object_140810FF0(Empty{}), (void*)3000), Element_1408D0170(Object_140811520(((Object_1408106C0_1*)sub_00000001408135E0(&nLocal3, &nLocal1))->n00), (void*)3000) }, Allocator_1407F3250(&nLocal5));
    sub_00000001408CD280(&tLocal4);
    ((sub_0000000149E8DDA0_Static*)(&tLocal4))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
