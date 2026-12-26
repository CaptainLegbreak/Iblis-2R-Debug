// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145248300;
struct Object_145248300_1;
struct Object_145248300_2;
struct Object_145249500;
struct Object_145249500_1;
struct Object_1455511B0_1;
struct Object_1452559F0;
struct Object_1452559F0_1;
struct Object_1452559F0_2;
struct Object_1452559F0_3;
struct Object_1452559F0_4;
struct Object_1452559F0_5;
struct Object_1452559F0_6;
struct Object_1452559F0_7;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145248300
{
    Object_145248300(void*, void*, void**, Object_145248300_1*, int*, short*, void*, Object_145248300_2*);   // 0x0000000145248300
    Object_145248300(const Object_145248300&);
    void* _unk0x00[14];
};
struct Value_145238FE0
{
    Value_145238FE0(Object_145248300);   // 0x0000000145238FE0
    ~Value_145238FE0();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145249500
{
    Object_145249500(void*, void**, void**, Object_145249500_1*, short*, void*);   // 0x0000000145249500
    Object_145249500(const Object_145249500&);
    void* _unk0x00[8];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_1452559F0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1452559F0_1
{
    Object_1452559F0_2* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};
struct Object_1452559F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    void* p28;                          // 0x28
    char _unk0x30[0x1E0];
    Object_1452559F0_3* p210;           // 0x210
};
struct Object_1452559F0_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1452559F0_4
{
    long long _unk0x00[5];
};
struct Object_1452559F0_5
{
    long long _unk0x00[5];
};
struct Object_1452559F0_6
{
    long long _unk0x00[9];
};
struct Object_1452559F0_7
{
    long long _unk0x00[5];
};
struct Interface_1452559F0
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_145238FE0&);
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
int sub_0000000145039C00();   // 0x0000000145039C00
void sub_0000000145239C10(void*, Object_145249500);   // 0x0000000145239C10
// iblis: differs an object is passed by value
void sub_000000014524CF90(void*);   // 0x000000014524CF90
void sub_000000014524EDA0(void*);   // 0x000000014524EDA0
void sub_000000014524F500(void*);   // 0x000000014524F500
void* sub_0000000145250590(void*);   // 0x0000000145250590
void sub_0000000145266270(void*, int);   // 0x0000000145266270
void sub_0000000145266A00(void*, int);   // 0x0000000145266A00
void sub_0000000145266C60(void*, int);   // 0x0000000145266C60
void sub_00000001455511B0(Object_1455511B0_1*, void*, void*);   // 0x00000001455511B0

// 0x00000001452559F0
void sub_00000001452559F0(Object_1452559F0_1* pArg1, int nArg2, short nArg3, void* pArg4, void* pArg5)
{
    sub_0000000140998CE0(&((Object_1452559F0*)sub_0000000145250590(pArg4))->n38);
    void* pLocal1 = &pArg1->p00->p210;
    Object_1452559F0_5 tLocal3;
    Object_1452559F0_4 tLocal2;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08, 0, c_str(sub_000000014376CC50(&tLocal2, (void*)"Checking inbound UDP on port %u...", (unsigned short)nArg3)), c_str(sub_000000014376CC50(&tLocal3, (void*)"Ping.Commencing|Port=%u", (unsigned short)nArg3)));
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal3));
    int nLocal5;
    void* pLocal4 = ((Interface_1452559F0*)pArg1->p00->p28)->vf0({ gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal5) }, 0x1388, Object_145248300{ pArg4, pArg1->p00, &pArg1->p08, (Object_145248300_1*)(&pArg1->n10), &nArg2, &nArg3, pArg5, (Object_145248300_2*)(&pArg1->n30) });
    Object_1452559F0_6 tLocal6;
    sub_000000014524CF90(&tLocal6);
    sub_0000000145266270(&tLocal6, sub_0000000145039C00());
    sub_0000000145266A00(&tLocal6, nArg2);
    sub_0000000145266C60(&tLocal6, (unsigned short)nArg3);
    void* pLocal7 = &pArg1->p00->n10;
    Object_1452559F0_7 tLocal8;
    sub_0000000145239C10(&tLocal8, Object_145249500{ pArg1->p00, &pArg1->p08, &pLocal4, (Object_145249500_1*)(&pArg1->n30), &nArg3, pArg5 });
    sub_00000001455511B0((Object_1455511B0_1*)pLocal7, &tLocal6, &tLocal8);
    sub_000000014524EDA0(&tLocal8);
    sub_000000014524F500(&tLocal6);
}
