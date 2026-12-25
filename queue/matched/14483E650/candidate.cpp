// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_14483E650;
struct Object_14483E650_1;
struct Object_14483E650_2;
struct Element_144BC2730
{
    Element_144BC2730(void*);   // 0x0000000144BC2730
    // iblis: differs a constructor
    ~Element_144BC2730();   // 0x0000000144BC26E0
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14483E650
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14483E650_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xBF];
    unsigned char n128;                 // 0x128
};
struct Object_14483E650_2
{
    void* _unk0x00[3];
};

void* sub_0000000143C98020(void*);   // 0x0000000143C98020
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void sub_0000000144853050(void*, std::initializer_list<Element_144BC2730>, void*);   // 0x0000000144853050
// iblis: differs a list of elements is passed
void* sub_00000001448552D0(void*);   // 0x00000001448552D0
void sub_0000000144857DF0(void*, void*, void*);   // 0x0000000144857DF0
bool sub_0000000144A27110(void*);   // 0x0000000144A27110
void sub_0000000144A59440(void*, void*);   // 0x0000000144A59440
void* sub_0000000144A596C0(void*);   // 0x0000000144A596C0
void* sub_0000000144A5C440(void*, void*);   // 0x0000000144A5C440

// 0x000000014483E650
void sub_000000014483E650(Object_14483E650_1* pArg1, Object_14483E650* pArg2, void* pArg3)
{
    if (!sub_0000000144A27110(&pArg2->n20))
    {
        return;
    }
    void* pLocal1 = sub_0000000144A596C0(sub_00000001448552D0(&pArg1->n68));
    void* pLocal2 = sub_0000000144A5C440(pLocal1, pArg2);
    if (!pLocal2)
    {
        return;
    }
    sub_0000000144A59440(pLocal2, pArg3);
    unsigned char nLocal4;
    Object_14483E650_2 tLocal3;
    sub_0000000144853050(&tLocal3, std::initializer_list<Element_144BC2730>{ Element_144BC2730(pArg3) }, sub_0000000143C98020(&nLocal4));
    void* pLocal5 = &pArg1->n128;
    sub_0000000144857DF0(pLocal5, &pArg2->n20, &tLocal3);
    sub_0000000143C9A1B0(&tLocal3);
}
