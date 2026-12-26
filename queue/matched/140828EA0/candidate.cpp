// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct D2ClientGlobalsStrc;
struct Object_14082A200;
struct Object_14082A400;
struct Object_14082A800;
struct Object_14082AB00;
struct Object_14082AC00;
struct Object_14082AE00;
struct Object_140828EA0;
struct Object_140828EA0_1;
struct Object_140828EA0_2;
struct Object_140828EA0_3;
struct Object_140828EA0_4;
struct Empty {};
struct Object_14082AB00
{
    Object_14082AB00(Empty);   // 0x000000014082AB00
    Object_14082AB00(const Object_14082AB00&);
    void* _unk0x00[5];
};
struct Object_14082AC00
{
    Object_14082AC00(Empty);   // 0x000000014082AC00
    Object_14082AC00(const Object_14082AC00&);
    void* _unk0x00[5];
};
struct Object_14082A800
{
    Object_14082A800(Empty);   // 0x000000014082A800
    Object_14082A800(const Object_14082A800&);
    void* _unk0x00[5];
};
struct Object_14082A400
{
    Object_14082A400(Empty);   // 0x000000014082A400
    Object_14082A400(const Object_14082A400&);
    void* _unk0x00[5];
};
struct Object_14082A200
{
    Object_14082A200(Empty);   // 0x000000014082A200
    Object_14082A200(const Object_14082A200&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_14082AE00, void*);   // 0x00000001403D49E0
    Element_1403D49E0(Object_14082AB00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082AC00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A800, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A400, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A200, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_14082AE00
{
    Object_14082AE00(Empty);   // 0x000000014082AE00
    Object_14082AE00(const Object_14082AE00&);
    void* _unk0x00[5];
};
struct Object_140828EA0
{
    void* _unk0x00[3];
};
struct Object_140828EA0_1
{
    void* _unk0x00[3];
};
struct Object_140828EA0_2
{
    void* _unk0x00[3];
};
struct Object_140828EA0_3
{
    char _unk0x00[0x11F8];
    int n11F8;                          // 0x11F8
};
struct Object_140828EA0_4
{
    long long _unk0x00[7];
};

struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    sub_0000000149E8DDA0_Static();   // 0x0000000140768F90
    // iblis: differs a constructor
    void* _unk0x00[1];
};
extern void* g_00000001499868E0;   // 0x00000001499868E0
extern char g_0000000149E8E898[];   // 0x0000000149E8E898
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
void Table_1407F3250(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs a list of elements is passed
void* sub_0000000140772C20(void*);   // 0x0000000140772C20
void sub_00000001407838D0(void*, void*, void*, void*);   // 0x00000001407838D0
void* sub_0000000140790B60(void*);   // 0x0000000140790B60
void sub_0000000140790BC0(void*, void*);   // 0x0000000140790BC0
void sub_000000014081F810(void*, void*);   // 0x000000014081F810
void sub_0000000140831D50(void*, void*);   // 0x0000000140831D50
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x0000000140828EA0
void sub_0000000140828EA0()
{
    Object_140828EA0 tLocal1;
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::sub_0000000149E8DDA0_Static();
    if (!sub_0000000140336690())
    {
        Object_140828EA0_1 tLocal2;
        sub_000000014081F810(&tLocal1, sub_00000001408CFCA0(&tLocal2, g_00000001499868E0, 0));
        ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
        Object_140828EA0_2 tLocal3;
        unsigned char nLocal4;
        Table_1407F3250(&tLocal3, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14082AB00(Empty{}), (void*)3000), Element_1403D49E0(Object_14082AC00(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A800(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A400(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A200(Empty{}), (void*)3000) }, Allocator_1407F3250(&nLocal4));
        void* pLocal5 = sub_0000000140790B60(&tLocal3);
        void* pLocal6 = sub_0000000140772C20(&tLocal3);
        void* pLocal7 = sub_0000000140790B60(&tLocal1);
        sub_00000001407838D0(&tLocal1, pLocal7, pLocal6, pLocal5);
        int nLocal8 = 0;
        for (; nLocal8 < ((Object_140828EA0_3*)GetGlobalInitParams())->n11F8; ++nLocal8)
        {
            sub_0000000140831D50(&tLocal1, g_0000000149E8E898);
        }
        Object_140828EA0_4 tLocal9;
        sub_0000000140790BC0(&tLocal1, &((Element_1403D49E0*)(&tLocal9))->Element_1403D49E0::Element_1403D49E0(Object_14082AE00(Empty{}), (void*)3000));
        ((Element_1403D49E0*)(&tLocal9))->Element_1403D49E0::~Element_1403D49E0();
        ((sub_0000000149E8DDA0_Static*)(&tLocal3))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
    }
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
