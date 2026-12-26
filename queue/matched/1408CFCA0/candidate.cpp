// iblis: std:c++17
// Part of the game's build verification tests: lists of steps, each a function and how long it may take.
#include <initializer_list>

struct String_140383FB0
{
    String_140383FB0(const char*, void*);   // 0x0000000140383FB0
    ~String_140383FB0();   // 0x0000000140386330
    bool sub_00000001403975D0() const;   // 0x00000001403975D0
    char* p00;                          // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
    char a18[0x108];                    // 0x18
};
struct Pair_1408D6570
{
    int n00;                            // 0x00
    bool b04;                           // 0x04
};
struct Empty_1408D1EE0 {};
struct Object_1408D1EE0
{
    Object_1408D1EE0(Empty_1408D1EE0);   // 0x00000001408D1EE0
    Object_1408D1EE0(const Object_1408D1EE0&);
    void* _unk0x00[5];
};
struct Object_1408D1890
{
    Object_1408D1890(unsigned char);   // 0x00000001408D1890
    Object_1408D1890(const Object_1408D1890&);
    void* _unk0x00[5];
};
struct Empty_1408D1780 {};
struct Object_1408D1780
{
    Object_1408D1780(Empty_1408D1780);   // 0x00000001408D1780
    Object_1408D1780(const Object_1408D1780&);
    void* _unk0x00[5];
};
struct Capture_1408D67F0
{
    Capture_1408D67F0();
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1408D2410
{
    Object_1408D2410(Capture_1408D67F0);   // 0x00000001408D2410
    Object_1408D2410(const Object_1408D2410&);
    void* _unk0x00[5];
};
struct Object_1408D1AA0
{
    Object_1408D1AA0(unsigned char);   // 0x00000001408D1AA0
    Object_1408D1AA0(const Object_1408D1AA0&);
    void* _unk0x00[5];
};
struct Empty_1408D21F0 {};
struct Object_1408D21F0
{
    Object_1408D21F0(Empty_1408D21F0);   // 0x00000001408D21F0
    Object_1408D21F0(const Object_1408D21F0&);
    void* _unk0x00[5];
};
struct Object_1408D1FF0
{
    Object_1408D1FF0(unsigned char);   // 0x00000001408D1FF0
    Object_1408D1FF0(const Object_1408D1FF0&);
    void* _unk0x00[5];
};
struct Object_1408D1680
{
    Object_1408D1680(int);   // 0x00000001408D1680
    Object_1408D1680(const Object_1408D1680&);
    void* _unk0x00[5];
};
struct Empty_1408D22F0 {};
struct Object_1408D22F0
{
    Object_1408D22F0(Empty_1408D22F0);   // 0x00000001408D22F0
    Object_1408D22F0(const Object_1408D22F0&);
    void* _unk0x00[5];
};
struct Empty_1408D1990 {};
struct Object_1408D1990
{
    Object_1408D1990(Empty_1408D1990);   // 0x00000001408D1990
    Object_1408D1990(const Object_1408D1990&);
    void* _unk0x00[5];
};
struct Object_1408D1570
{
    Object_1408D1570(const char*);   // 0x00000001408D1570
    Object_1408D1570(const Object_1408D1570&);
    void* _unk0x00[5];
};
struct Object_1408D1BB0
{
    Object_1408D1BB0(Pair_1408D6570);   // 0x00000001408D1BB0
    Object_1408D1BB0(const Object_1408D1BB0&);
    void* _unk0x00[5];
};
struct Element_1408D0170
{
    Element_1408D0170(Object_1408D1EE0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1890, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1780, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D2410, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1AA0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D21F0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1FF0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1680, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D22F0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1990, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1570, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1408D0170(Object_1408D1BB0, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1408D0170();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Table_1407F3250
{
    Table_1407F3250(std::initializer_list<Element_1408D0170>, void*);   // 0x0000000140768EF0
    // iblis: differs a list of elements is passed
    ~Table_1407F3250();   // 0x000000014076A100
    void* _unk0x00[3];
};
void* Allocator_1407F3250(void*);   // 0x00000001407680E0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1FF];
    char a1FF[1];                       // 0x1FF
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
unsigned char* sub_00000001408D63F0(void*, bool*);   // 0x00000001408D63F0
Capture_1408D67F0 sub_00000001408D67F0(const char**, bool*);   // 0x00000001408D67F0
unsigned char* sub_00000001408D64E0(void*, bool*);   // 0x00000001408D64E0
unsigned char* sub_00000001408D6760(void*, bool*);   // 0x00000001408D6760
int* sub_00000001408D63C0(void*, int*);   // 0x00000001408D63C0
const char** sub_00000001408D6390(void*, const char**);   // 0x00000001408D6390
Pair_1408D6570* sub_00000001408D6570(void*, int*, bool*);   // 0x00000001408D6570
// iblis: differs the records it takes are written out in this unit

// 0x00000001408CFCA0
Table_1407F3250 sub_00000001408CFCA0(const char* szName, int nCount)
{
    unsigned char nStringAllocator;
    String_140383FB0 tName(GetGlobalInitParams()->a1FF, Allocator_143E5C680(&nStringAllocator));
    bool bNamed = !tName.sub_00000001403975D0();
    unsigned char nR1;
    unsigned char nR2;
    unsigned char nR3;
    int nR4;
    const char* pR5;
    Pair_1408D6570 tR6;
    unsigned char nAllocator;
    return Table_1407F3250(std::initializer_list<Element_1408D0170>{
        Element_1408D0170(Object_1408D1EE0(Empty_1408D1EE0{}), (void*)3000),
        Element_1408D0170(Object_1408D1890(*sub_00000001408D63F0(&nR1, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D1780(Empty_1408D1780{}), (void*)3000),
        Element_1408D0170(Object_1408D2410(sub_00000001408D67F0(&szName, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D1AA0(*sub_00000001408D64E0(&nR2, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D21F0(Empty_1408D21F0{}), (void*)3000),
        Element_1408D0170(Object_1408D1FF0(*sub_00000001408D6760(&nR3, &bNamed)), (void*)3000),
        Element_1408D0170(Object_1408D1680(*sub_00000001408D63C0(&nR4, &nCount)), (void*)3000),
        Element_1408D0170(Object_1408D22F0(Empty_1408D22F0{}), (void*)3000),
        Element_1408D0170(Object_1408D1990(Empty_1408D1990{}), (void*)3000),
        Element_1408D0170(Object_1408D1570(*sub_00000001408D6390(&pR5, &szName)), (void*)3000),
        Element_1408D0170(Object_1408D1BB0(*sub_00000001408D6570(&tR6, &nCount, &bNamed)), (void*)3000) }, Allocator_1407F3250(&nAllocator));
}
