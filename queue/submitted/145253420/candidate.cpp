// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145248BD0;
struct Object_1455510B0_1;
struct Object_145253420;
struct Object_145253420_1;
struct Object_145253420_2;
struct Object_145253420_3;
struct Object_145253420_4;
struct Object_145248BD0
{
    Object_145248BD0(void*, void*, void*, void*, void*, void*);   // 0x0000000145248BD0
    Object_145248BD0(const Object_145248BD0&);
    void* _unk0x00[15];
};
struct Object_145253420
{
    Object_145253420_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_145253420_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1FF];
    Object_145253420_2* p210;           // 0x210
};
struct Object_145253420_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145253420_3
{
    long long _unk0x00[7];
};
struct Object_145253420_4
{
    long long _unk0x00[5];
};

void sub_0000000145239670(void*, Object_145248BD0);   // 0x0000000145239670
// iblis: differs an object is passed by value
void* sub_000000014524CB60(void*);   // 0x000000014524CB60
void sub_000000014524ED70(void*);   // 0x000000014524ED70
void sub_000000014524F300(void*);   // 0x000000014524F300
void sub_00000001455510B0(Object_1455510B0_1*, void*, void*);   // 0x00000001455510B0

// 0x0000000145253420
void sub_0000000145253420(Object_145253420* pArg1, unsigned short nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08, 0, (void*)"Checking Nat Punch Type 1...", (void*)"NatPunch.Commencing");
    Object_145253420_3 tLocal2;
    sub_000000014524CB60(&tLocal2);
    void* pLocal3 = &pArg1->p00->n10;
    Object_145253420_4 tLocal4;
    sub_0000000145239670(&tLocal4, Object_145248BD0{ pArg1->p00, &pArg1->p08, &pArg1->n10, &nArg2, pArg3, pArg4 });
    sub_00000001455510B0((Object_1455510B0_1*)pLocal3, &tLocal2, &tLocal4);
    sub_000000014524ED70(&tLocal4);
    sub_000000014524F300(&tLocal2);
}
