// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_140817400;
struct Type_140817F20;
struct Object_1408152C0;
struct Element_1403D49E0;
struct Object_1408152C0_2;
struct Empty {};
struct Empty_140817400 {};
struct Empty_140817000 {};
struct Empty_140817900 {};
struct Empty_140817800 {};
struct Empty_140818120 {};
struct Empty_140817C00 {};
struct Empty_140818220 {};
struct Object_140817400
{
    Object_140817400(Empty_140817400);   // 0x0000000140817400
    Object_140817400(const Object_140817400&);
    void* _unk0x00[5];
};
struct Object_140817000
{
    Object_140817000(Empty_140817000);   // 0x0000000140817000
    Object_140817000(const Object_140817000&);
    void* _unk0x00[5];
};
struct Object_140817900
{
    Object_140817900(Empty_140817900);   // 0x0000000140817900
    Object_140817900(const Object_140817900&);
    void* _unk0x00[5];
};
struct Object_140817800
{
    Object_140817800(Empty_140817800);   // 0x0000000140817800
    Object_140817800(const Object_140817800&);
    void* _unk0x00[5];
};
struct Object_140817F20
{
    Object_140817F20(Type_140817F20*);   // 0x0000000140817F20
    Object_140817F20(const Object_140817F20&);
    void* _unk0x00[5];
};
struct Object_140818120
{
    Object_140818120(Empty_140818120);   // 0x0000000140818120
    Object_140818120(const Object_140818120&);
    void* _unk0x00[5];
};
struct Object_140817C00
{
    Object_140817C00(Empty_140817C00);   // 0x0000000140817C00
    Object_140817C00(const Object_140817C00&);
    void* _unk0x00[5];
};
struct Object_140818220
{
    Object_140818220(Empty_140818220);   // 0x0000000140818220
    Object_140818220(const Object_140818220&);
    void* _unk0x00[5];
};
struct Object_1408152C0
{
    void* _unk0x00[3];
};
struct Object_1408152C0_2
{
    void* p00;                          // 0x00
};

struct Element_1403D49E0
{
    Element_1403D49E0(Object_140817400, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817000, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817900, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817800, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817F20, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140818120, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140817C00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140818220, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};
void* sub_0000000140790B60(void*);   // 0x0000000140790B60
void sub_00000001408157F0(void*, void*);   // 0x00000001408157F0
void* sub_000000014081E520(void*, void*);   // 0x000000014081E520
void sub_00000001408238F0(void*, void*, std::initializer_list<Element_1403D49E0>);   // 0x00000001408238F0
// iblis: differs a list of elements is passed
void sub_00000001408CD280(void*);   // 0x00000001408CD280

// 0x00000001408152C0
void sub_00000001408152C0()
{
    void* pLocal1 = (void*)"bvt_demonsave";
    Object_1408152C0 tLocal2;
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::sub_0000000149E8DDA0_Static();
    sub_00000001408157F0(pLocal1, &tLocal2);
    void* pLocal4;
    sub_00000001408238F0(&tLocal2, sub_0000000140790B60(&tLocal2), std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_140817400(Empty_140817400{}), (void*)3000), Element_1403D49E0(Object_140817000(Empty_140817000{}), (void*)3000), Element_1403D49E0(Object_140817900(Empty_140817900{}), (void*)3000), Element_1403D49E0(Object_140817800(Empty_140817800{}), (void*)3000), Element_1403D49E0(Object_140817F20((Type_140817F20*)((Object_1408152C0_2*)sub_000000014081E520(&pLocal4, &pLocal1))->p00), (void*)3000), Element_1403D49E0(Object_140818120(Empty_140818120{}), (void*)3000), Element_1403D49E0(Object_140817C00(Empty_140817C00{}), (void*)3000), Element_1403D49E0(Object_140818220(Empty_140818220{}), (void*)3000) });
    sub_00000001408CD280(&tLocal2);
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
