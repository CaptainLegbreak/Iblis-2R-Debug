// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct D2ClientGlobalsStrc;
struct Object_14082A500;
struct Object_14082A700;
struct Object_14082A900;
struct Object_14082AA00;
struct Object_14082AF00;
struct Object_140828B90;
struct Object_140828B90_1;
struct Object_140828B90_2;
struct Empty {};
struct Object_14082A500
{
    Object_14082A500(Empty);   // 0x000000014082A500
    Object_14082A500(const Object_14082A500&);
    void* _unk0x00[5];
};
struct Object_14082AA00
{
    Object_14082AA00(Empty);   // 0x000000014082AA00
    Object_14082AA00(const Object_14082AA00&);
    void* _unk0x00[5];
};
struct Object_14082A700
{
    Object_14082A700(Empty);   // 0x000000014082A700
    Object_14082A700(const Object_14082A700&);
    void* _unk0x00[5];
};
struct Object_14082A900
{
    Object_14082A900(Empty);   // 0x000000014082A900
    Object_14082A900(const Object_14082A900&);
    void* _unk0x00[5];
};
struct Element_1403D49E0
{
    Element_1403D49E0(Object_14082AF00, void*);   // 0x00000001403D49E0
    Element_1403D49E0(Object_14082A500, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082AA00, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A700, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14082A900, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Extra2_140768EF0
{
    Extra2_140768EF0();   // 0x00000001407680E0
    // iblis: differs a constructor
};
struct Object_14082AF00
{
    Object_14082AF00(Empty);   // 0x000000014082AF00
    Object_14082AF00(const Object_14082AF00&);
    void* _unk0x00[5];
};
struct Object_140828B90
{
    void* _unk0x00[3];
};
struct Object_140828B90_1
{
    void* _unk0x00[3];
};
struct Object_140828B90_2
{
    char _unk0x00[0x11F8];
    int n11F8;                          // 0x11F8
};

struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};
extern void* g_00000001499868E0;   // 0x00000001499868E0
extern char g_0000000149E8E898[];   // 0x0000000149E8E898
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void Table_1407F3250(void*, std::initializer_list<Element_1403D49E0>, const Extra2_140768EF0&);   // 0x0000000140768EF0
// iblis: differs a list of elements is passed
void* sub_0000000140772C20(void*);   // 0x0000000140772C20
void sub_00000001407838D0(void*, void*, void*, void*);   // 0x00000001407838D0
void* sub_0000000140790B60(void*);   // 0x0000000140790B60
void sub_0000000140790BC0(void*, Element_1403D49E0 const&);   // 0x0000000140790BC0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140831D50(void*, void*);   // 0x0000000140831D50
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void* sub_00000001408CFCA0(void*, void*, int);   // 0x00000001408CFCA0

// 0x0000000140828B90
void sub_0000000140828B90()
{
    Object_140828B90 tLocal1;
    sub_00000001408CFCA0(&tLocal1, g_00000001499868E0, 0);
    Object_140828B90_1 tLocal2;
    Table_1407F3250(&tLocal2, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_14082A500(Empty{}), (void*)3000), Element_1403D49E0(Object_14082AA00(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A700(Empty{}), (void*)3000), Element_1403D49E0(Object_14082A900(Empty{}), (void*)3000) }, Extra2_140768EF0());
    void* pLocal3 = sub_0000000140790B60(&tLocal2);
    void* pLocal4 = sub_0000000140772C20(&tLocal2);
    void* pLocal5 = sub_0000000140790B60(&tLocal1);
    sub_00000001407838D0(&tLocal1, pLocal5, pLocal4, pLocal3);
    int nLocal6 = 0;
    for (; nLocal6 < ((Object_140828B90_2*)GetGlobalInitParams())->n11F8; ++nLocal6)
    {
        sub_0000000140831D50(&tLocal1, g_0000000149E8E898);
    }
    sub_0000000140790BC0(&tLocal1, Element_1403D49E0(Object_14082AF00(Empty{}), (void*)3000));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal2))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}
