// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_140C5C1E0;
struct Object_140C5C1E0_1;
struct Object_140C5CCA0;
struct Object_140C5D580;
struct Object_140C56C90;
struct Object_140C56C90_1;
struct Element_140C5D580
{
    Element_140C5D580(const char*, void*, void*, void*, unsigned char);   // 0x0000000140C5D580
    // iblis: differs a constructor
    void* _unk0x00[5];
};
struct Extra0_140C5D2B0
{
    Extra0_140C5D2B0();   // 0x0000000140C5CEB0
};
struct Container_140C5D2B0
{
    Container_140C5D2B0(std::initializer_list<Element_140C5D580>, const Extra0_140C5D2B0&);   // 0x0000000140C5D2B0
    ~Container_140C5D2B0();   // 0x0000000140C5DDD0
    void* _unk0x00[1];
};
struct Object_140C5CCA0
{
    Object_140C5CCA0(void*);   // 0x0000000140C5CCA0
    Object_140C5CCA0(const Object_140C5CCA0&);
    void* _unk0x00[4];
};
struct Object_140C56C90
{
    void* _unk0x00[3];
};
struct Object_140C56C90_1
{
    unsigned char n00;                  // 0x00
};

struct Vector_140C5D430
{
    Vector_140C5D430(unsigned long long, void*);   // 0x0000000140C5D430
    void* _unk0x00[1];
};
extern void* g_0000000145D23210;   // 0x0000000145D23210
extern void* g_0000000145D23218;   // 0x0000000145D23218
extern void* g_0000000145D232B0;   // 0x0000000145D232B0
extern void* g_0000000145D232C8;   // 0x0000000145D232C8
extern void* g_0000000145D232F8;   // 0x0000000145D232F8
extern void* g_0000000145D23310;   // 0x0000000145D23310
void sub_0000000140C597E0(void*, Object_140C5CCA0);   // 0x0000000140C597E0
// iblis: differs an object is passed by value
void* sub_0000000140C5C1E0(Object_140C5C1E0_1*, Object_140C5C1E0_1*, Object_140C5C1E0*, unsigned char);   // 0x0000000140C5C1E0
void* sub_0000000140C5CEE0(void*);   // 0x0000000140C5CEE0
void sub_0000000140C5DDF0(void*);   // 0x0000000140C5DDF0
void* sub_0000000140C611C0(void*);   // 0x0000000140C611C0
void* sub_0000000140C61200(void*);   // 0x0000000140C61200
void* sub_0000000140C61220(void*);   // 0x0000000140C61220
void* sub_0000000140C615D0(void*);   // 0x0000000140C615D0

// 0x0000000140C56C90
void* sub_0000000140C56C90(void* pArg1)
{
    static Container_140C5D2B0 s_t149EA96D8({ Element_140C5D580("Latin", g_0000000145D23210, (void*)1, (void*)15, 0), Element_140C5D580("Cyrillic", g_0000000145D23218, (void*)1, (void*)15, 0), Element_140C5D580("Korean", g_0000000145D232B0, (void*)1, (void*)15, 0), Element_140C5D580("CJK", g_0000000145D232C8, (void*)1, (void*)15, 0), Element_140C5D580("Thai", g_0000000145D232F8, (void*)1, (void*)15, 0), Element_140C5D580("Japanese", g_0000000145D23310, (void*)1, (void*)15, 0) }, Extra0_140C5D2B0());
    unsigned char nLocal2;
    void* pLocal1 = sub_0000000140C5CEE0(&nLocal2);
    void* pLocal3 = sub_0000000140C615D0(&s_t149EA96D8);
    Object_140C56C90 tLocal4;
    ((Vector_140C5D430*)(&tLocal4))->Vector_140C5D430::Vector_140C5D430((unsigned long long)pLocal3, pLocal1);
    Object_140C56C90_1 tLocal6 = {};
    unsigned char nLocal5 = tLocal6.n00;
    unsigned char nLocal7 = nLocal5;
    unsigned char nLocal8 = nLocal7;
    void* pLocal9 = sub_0000000140C611C0(&tLocal4);
    void* pLocal10 = sub_0000000140C61220(&s_t149EA96D8);
    void* pLocal11 = sub_0000000140C61200(&s_t149EA96D8);
    sub_0000000140C5C1E0((Object_140C5C1E0_1*)pLocal11, (Object_140C5C1E0_1*)pLocal10, (Object_140C5C1E0*)pLocal9, nLocal8);
    sub_0000000140C597E0(pArg1, Object_140C5CCA0(&tLocal4));
    sub_0000000140C5DDF0(&tLocal4);
    return pArg1;
}
