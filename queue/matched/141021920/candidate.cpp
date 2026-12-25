// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_141021920;
struct Object_141021920_1;
struct Object_141021920_2;
struct Object_141021920_3;
struct Object_141021920_4;
struct Object_141021920_2;
struct Object_141021920_2;
struct Object_141021920_7;
struct Object_141021920
{
    E8 n00;                             // 0x00
};
struct Object_141021920_1
{
    char _unk0x00[0x50];
};
struct Object_141021920_2
{
    char _unk0x00[0x10];
};
struct Object_141021920_3
{
    char _unk0x00[0x18];
};
struct Object_141021920_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_141021920_7
{
    char _unk0x00[0x18];
};

void* sub_0000000140339590(void*);   // 0x0000000140339590
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, void*, void*);   // 0x0000000140339ED0
float sub_000000014033A980(void*);   // 0x000000014033A980
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_0000000140F56F50(void*, void*, void*);   // 0x0000000140F56F50

struct Both_141021920 : Object_141021920_1, Object_141021920_4 {};
// 0x0000000141021920
void* sub_0000000141021920(Object_141021920* pArg1, void* pArg2)
{
    unsigned short nLocal2;
    void* pLocal1 = sub_0000000140339590(&nLocal2);
    void* pLocal3 = pArg1->n00 == (E8)2 ? (void*)"Dx11" : (void*)"Dx12";
    Both_141021920 tLocal4;
    sub_0000000140F56F50(&(Object_141021920_1&)tLocal4, (void*)"Prism.Api", &pLocal3);
    Object_141021920_3 tLocal5;
    Object_141021920_2 tLocal7;
    tLocal7 = *(Object_141021920_2*)sub_0000000140339C50(&tLocal5, &(Object_141021920_1&)tLocal4, (void*)(&(Object_141021920_1&)tLocal4 + 1));
    Object_141021920_2 tLocal8;
    tLocal8 = tLocal7;
    Object_141021920_7 tLocal9;
    sub_0000000140339ED0(&tLocal9, &tLocal8, pLocal1);
    VectorDestructorIterator((long long)(&(Object_141021920_1&)tLocal4), 80, 1, (void(*)(void*))sub_000000014033A980);
    sub_0000000140339E70(pArg2, &tLocal9);
    sub_000000014033A9C0(&tLocal9);
    return pArg2;
}
