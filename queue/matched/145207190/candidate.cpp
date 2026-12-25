// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_145208070;
struct Object_145207190;
struct Object_145207190_1;
struct Element_145208250
{
    Element_145208250(const char*, void*, void*, void*, unsigned char);   // 0x0000000145208250
    void* _unk0x00[5];
};
struct Extra0_1452081B0
{
    Extra0_1452081B0();   // 0x0000000145208110
};
struct Container_1452081B0
{
    Container_1452081B0(std::initializer_list<Element_145208250>, const Extra0_1452081B0&);   // 0x00000001452081B0
    ~Container_1452081B0();   // 0x00000001452089E0
    void* _unk0x00[1];
};
struct Object_145208070
{
    Object_145208070(void*);   // 0x0000000145208070
    Object_145208070(const Object_145208070&);
    void* _unk0x00[4];
};
struct Object_145207190
{
    void* _unk0x00[3];
};
struct Object_145207190_1
{
    unsigned char n00;                  // 0x00
};

struct Vector_140C5D430
{
    Vector_140C5D430(unsigned long long, void*);   // 0x0000000140C5D430
    void* _unk0x00[1];
};
extern void* g_00000001493A6290;   // 0x00000001493A6290
extern void* g_00000001493A6298;   // 0x00000001493A6298
extern void* g_00000001493A6330;   // 0x00000001493A6330
extern void* g_00000001493A6348;   // 0x00000001493A6348
extern void* g_00000001493A6378;   // 0x00000001493A6378
extern void* g_00000001493A6390;   // 0x00000001493A6390
void* sub_0000000140C5CEE0(void*);   // 0x0000000140C5CEE0
void sub_0000000140C5DDF0(void*);   // 0x0000000140C5DDF0
void* sub_0000000140C611C0(void*);   // 0x0000000140C611C0
void sub_0000000145207800(void*, Object_145208070);   // 0x0000000145207800
// iblis: differs an object is passed by value
void sub_0000000145207F00(void*, void*, void*, unsigned char);   // 0x0000000145207F00
void* sub_00000001452090A0(void*);   // 0x00000001452090A0
void* sub_00000001452090C0(void*);   // 0x00000001452090C0
void* sub_0000000145209150(void*);   // 0x0000000145209150

// 0x0000000145207190
void* sub_000000014B89BEC0_Static(void* pArg1)
{
    static Container_1452081B0 s_t14B89BEA0({ Element_145208250("Latin", g_00000001493A6290, (void*)3, (void*)12, 0), Element_145208250("Cyrillic", g_00000001493A6298, (void*)3, (void*)12, 0), Element_145208250("Korean", g_00000001493A6330, (void*)2, (void*)8, 0), Element_145208250("CJK", g_00000001493A6348, (void*)2, (void*)8, 0), Element_145208250("Thai", g_00000001493A6378, (void*)2, (void*)8, 0), Element_145208250("Japanese", g_00000001493A6390, (void*)2, (void*)8, 0) }, Extra0_1452081B0());
    unsigned char nLocal2;
    void* pLocal1 = sub_0000000140C5CEE0(&nLocal2);
    void* pLocal3 = sub_0000000145209150(&s_t14B89BEA0);
    Object_145207190 tLocal4;
    ((Vector_140C5D430*)(&tLocal4))->Vector_140C5D430::Vector_140C5D430((unsigned long long)pLocal3, pLocal1);
    Object_145207190_1 tLocal6 = {};
    unsigned char nLocal5 = tLocal6.n00;
    unsigned char nLocal7 = nLocal5;
    unsigned char nLocal8 = nLocal7;
    void* pLocal9 = sub_0000000140C611C0(&tLocal4);
    void* pLocal10 = sub_00000001452090C0(&s_t14B89BEA0);
    void* pLocal11 = sub_00000001452090A0(&s_t14B89BEA0);
    sub_0000000145207F00(pLocal11, pLocal10, pLocal9, nLocal8);
    sub_0000000145207800(pArg1, Object_145208070(&tLocal4));
    sub_0000000140C5DDF0(&tLocal4);
    return pArg1;
}
