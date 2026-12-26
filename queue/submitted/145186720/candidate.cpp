// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515E7B0;
struct Object_14518B7E0;
struct Object_145194450;
struct Object_145194450_1;
struct Object_145194A60;
struct Object_145186720;
struct Object_145186720_1;
struct Object_145186720_2;
struct Object_145186720_3;
struct Object_145186720_4;
struct Object_145186720_5;
struct Object_14515E7B0
{
    Object_14515E7B0(void*);   // 0x000000014515E7B0
    Object_14515E7B0(const Object_14515E7B0&);
    void* _unk0x00[7];
};
struct Object_14518B7E0
{
    Object_14518B7E0(void*, void*);   // 0x000000014518B7E0
    Object_14518B7E0(const Object_14518B7E0&);
    void* _unk0x00[2];
};
struct Object_145186720
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x140];
    unsigned char n158;                 // 0x158
};
struct Object_145186720_1
{
    void* _unk0x00[2];
};
struct Object_145186720_2
{
    void* _unk0x00[2];
};
struct Object_145186720_3
{
    void* _unk0x00[2];
};
struct Object_145186720_4
{
    void* _unk0x00[2];
};
struct Object_145186720_5
{
    void* _unk0x00[4];
};
struct Interface_145186720
{
    virtual void vf0(void*, Object_14515E7B0, Object_14518B7E0);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_000000014518B750(void*, void*, void*);   // 0x000000014518B750
void* sub_000000014518E740(void*, void*, void*, void*, void*);   // 0x000000014518E740
void sub_00000001451919F0(void*, void*);   // 0x00000001451919F0
void sub_0000000145191EF0(void*);   // 0x0000000145191EF0
void sub_00000001451933B0(void*);   // 0x00000001451933B0
void sub_00000001451934B0(void*);   // 0x00000001451934B0
void sub_0000000145193710(void*);   // 0x0000000145193710
void* sub_0000000145194450(Object_145194450*, Object_145194450_1*);   // 0x0000000145194450
void* sub_0000000145194A60(Object_145194A60*, void*);   // 0x0000000145194A60
void sub_000000014519EDC0(void*, void*);   // 0x000000014519EDC0

// 0x0000000145186720
unsigned char sub_0000000145186720(Object_145186720* pArg1, void* pArg2, unsigned short nArg3, void* pArg4)
{
    if (pArg1->p10)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_tls)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 593);
        sub_0000000144FEBC80();
    }
    char aLocal1[40];
    sub_000000014376CC50(aLocal1, (void*)"%s:%d", c_str(pArg2), nArg3);
    char aLocal2[40];
    sub_000000014376CC50(aLocal2, (void*)"tls:%s:%d", c_str(pArg2), nArg3);
    void* pLocal3 = &pArg1->n158;
    sub_000000014519EDC0(pLocal3, aLocal2);
    unsigned char nLocal4 = 1;
    Object_145186720_1 tLocal5;
    sub_000000014518E740(&tLocal5, pArg1, aLocal2, pArg4, &nLocal4);
    struct S_tM16 { Object_145186720_2 m0; Object_145186720_3 m1; Object_145186720_4 m2; Object_145186720_5 m3; } tM16;

    ((Interface_145186720*)pArg1->p08)->vf0(&tM16.m0, Object_14515E7B0(aLocal1), Object_14518B7E0(&tLocal5, 0));

    sub_000000014518B750(&tM16.m1, &tLocal5, 0);

    sub_00000001451919F0(&tM16.m2, &tM16.m0);

    sub_0000000145191EF0(&tM16.m3);
    void* pLocal10 = &pArg1->n158;
    sub_0000000145194450((Object_145194450*)sub_0000000145194A60((Object_145194A60*)pLocal10, aLocal2), (Object_145194450_1*)(&tM16.m1));
    sub_0000000145193710(&tM16.m1);
    unsigned char nLocal11 = 1;
    sub_00000001451934B0(&tM16.m0);
    sub_00000001451933B0(&tLocal5);
    FreeBuffer(*(Buffer*)aLocal2);
    FreeBuffer(*(Buffer*)aLocal1);
    return (unsigned char)nLocal11;
}
