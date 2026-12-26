// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145247540;
struct Object_145247540_1;
struct Object_145249790;
struct Object_145249790_1;
struct Object_1455511B0_1;
struct Object_145251770;
struct Object_145251770_1;
struct Object_145251770_2;
struct Object_145251770_3;
struct Object_145251770_4;
struct Object_145251770_5;
struct Object_145251770_6;
struct Object_145251770_7;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145249790
{
    Object_145249790(void*, void*, void**, Object_145249790_1*, short*, void*);   // 0x0000000145249790
    Object_145249790(const Object_145249790&);
    void* _unk0x00[10];
};
struct Value_145239D30
{
    Value_145239D30(Object_145249790);   // 0x0000000145239D30
    ~Value_145239D30();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145247540
{
    Object_145247540(void*, void**, void*, void**, Object_145247540_1*, short*);   // 0x0000000145247540
    Object_145247540(const Object_145247540&);
    void* _unk0x00[8];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_145251770
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145251770_1
{
    Object_145251770_2* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_145251770_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, int, const char*, const char*);
};
struct Object_145251770_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    void* p28;                          // 0x28
    char _unk0x30[0x1E0];
    Object_145251770_3 t210;            // 0x210
};
struct Object_145251770_4
{
    long long _unk0x00[5];
};
struct Object_145251770_5
{
    long long _unk0x00[5];
};
struct Object_145251770_6
{
    long long _unk0x00[9];
};
struct Object_145251770_7
{
    long long _unk0x00[5];
};
struct Interface_145251770
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_145239D30&);
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
struct Text_14376CC50
{
    ~Text_14376CC50();   // 0x0000000140335510
    // iblis: differs the string's own destructor
    long long a00[5];                   // 0x00
};
Text_14376CC50 sub_000000014376CC50(const char*, ...);   // 0x000000014376CC50
// iblis: differs the classes the calls show
int sub_0000000145039C00();   // 0x0000000145039C00
void sub_0000000145238600(void*, Object_145247540);   // 0x0000000145238600
// iblis: differs an object is passed by value
void sub_000000014524CF90(void*);   // 0x000000014524CF90
void sub_000000014524EDA0(void*);   // 0x000000014524EDA0
void sub_000000014524F500(void*);   // 0x000000014524F500
void* sub_0000000145250590(void*);   // 0x0000000145250590
void sub_0000000145266270(void*, int);   // 0x0000000145266270
void sub_0000000145266A00(void*, int);   // 0x0000000145266A00
void sub_0000000145266C60(void*, int);   // 0x0000000145266C60
void sub_00000001455511B0(Object_1455511B0_1*, void*, void*);   // 0x00000001455511B0

// 0x0000000145251770
void sub_0000000145251770(Object_145251770_1* pArg1, int nArg2, short nArg3, void* pArg4, void* pArg5)
{
    sub_0000000140998CE0(&((Object_145251770*)sub_0000000145250590(pArg4))->n38);
    pArg1->p00->t210.vf5(pArg1->p08, 0, (const char*)c_str((void*)&(const Text_14376CC50&)sub_000000014376CC50("Checking inbound UDP on port %u...", (unsigned short)nArg3)), (const char*)c_str((void*)&(const Text_14376CC50&)sub_000000014376CC50("PingNat2.Commencing|Port=%u", (unsigned short)nArg3)));
    int nLocal5;
    void* pLocal4 = ((Interface_145251770*)pArg1->p00->p28)->vf0({ gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal5) }, 0x1388, { Object_145249790{ pArg4, pArg1->p00, &pArg1->p08, (Object_145249790_1*)(&pArg1->n10), &nArg3, pArg5 } });
    Object_145251770_6 tLocal6;
    sub_000000014524CF90(&tLocal6);
    sub_0000000145266270(&tLocal6, sub_0000000145039C00());
    sub_0000000145266A00(&tLocal6, nArg2);
    sub_0000000145266C60(&tLocal6, (unsigned short)nArg3);
    void* pLocal7 = &pArg1->p00->n10;
    Object_145251770_7 tLocal8;
    sub_0000000145238600(&tLocal8, Object_145247540{ pArg1->p00, &pArg1->p08, pArg5, &pLocal4, (Object_145247540_1*)(&pArg1->n10), &nArg3 });
    sub_00000001455511B0((Object_1455511B0_1*)pLocal7, &tLocal6, &tLocal8);
    sub_000000014524EDA0(&tLocal8);
    sub_000000014524F500(&tLocal6);
}
