// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145183D90;
struct Object_145184080;
struct Object_1451A3DD0;
struct Object_1451A3DD0_1;
struct Object_1451A3DD0_2;
struct Object_1451A3DD0_3;
struct Object_1451A3DD0_4;
struct Object_1451A3DD0_5;
struct Object_1451A3DD0_6;
struct Object_1451A3DD0_7;
struct Object_1451A3DD0
{
    char _unk0x00[0x50];
};
struct Object_1451A3DD0_1
{
    char _unk0x00[0x10];
};
struct Object_1451A3DD0_2
{
    char _unk0x00[0x10];
};
struct Object_1451A3DD0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1451A3DD0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    char _unk0x20[0x8];
};
struct Object_1451A3DD0_5
{
    char _unk0x00[0x20];
};
struct Object_1451A3DD0_6
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_1451A3DD0_7
{
    char _unk0x00[40];
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    char _unk0x00[0x8];
};
extern char g_0000000149395BA0[];   // 0x0000000149395BA0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void sub_0000000140477330(void*);   // 0x0000000140477330
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000145183B90(void*, void*);   // 0x0000000145183B90
void SendHeaders(Object_145183D90*, int, void*);   // 0x0000000145183D90
void sub_0000000145184080(Object_145184080*);   // 0x0000000145184080
void* sub_0000000145190FB0(void*, void*, void*);   // 0x0000000145190FB0
void* sub_0000000145191E00(void*, void*, void*, void*, void*, void*);   // 0x0000000145191E00
void sub_0000000145193430(void*);   // 0x0000000145193430
void* sub_0000000145195360(void*);   // 0x0000000145195360
void sub_00000001451A5C80(void*, void*, void*);   // 0x00000001451A5C80
void* sub_00000001451ACAC0(void*);   // 0x00000001451ACAC0
void* sub_00000001451ACB90(void*);   // 0x00000001451ACB90

// one object in the frame
struct Group_1451A3DD0_4
{
    Object_1451A3DD0 tLocal4;
    Object_1451A3DD0_3 tLocal6;
};

// 0x00000001451A3DD0
void sub_00000001451A3DD0(Object_1451A3DD0_6* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145195360(pArg3);
    unsigned char nLocal3;
    void* pLocal2 = sub_0000000140474AA0(&nLocal3);
    Group_1451A3DD0_4 tGroup4;

    sub_00000001451A5C80(&tGroup4.tLocal4, (void*)"Content-Type", (void*)"text/html");
    Object_1451A3DD0_2 tLocal5;
    Object_1451A3DD0_4 tLocal7;
    *(Object_1451A3DD0_1*)(&tLocal7) = *(Object_1451A3DD0_1*)sub_0000000145190FB0(&tLocal5, &tGroup4.tLocal4, (void*)(&tGroup4.tLocal4 + 1));
    *(Object_1451A3DD0_1*)(&tLocal7.n18) = *(Object_1451A3DD0_1*)(&tLocal7);
    char nLocal10;
    unsigned char nLocal11;
    Object_1451A3DD0_5 tLocal9;
    void* pLocal8 = sub_0000000145191E00(&tLocal9, &tLocal7.n18, (void*)8, &nLocal10, &nLocal11, pLocal2);
    SendHeaders((Object_145183D90*)pLocal1, 200, pLocal8);
    ((Map_1412953E0*)(&tLocal9))->Map_1412953E0::~Map_1412953E0();
    VectorDestructorIterator((long long)(&tGroup4.tLocal4), 80, 1, (void(*)(void*))sub_0000000140477330);
    void* pLocal12 = sub_00000001451ACB90(sub_0000000145195360(pArg3));
    void* pLocal13 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    void* pLocal14 = c_str(sub_00000001451ACAC0(pArg1->p1E8));
    Object_1451A3DD0_7 tLocal15;
    sub_0000000145183B90(pLocal12, sub_000000014376CC50(&tLocal15, g_0000000149395BA0, pLocal14, pLocal13));
    FreeBuffer(*(Buffer*)(&tLocal15));
    sub_0000000145184080((Object_145184080*)sub_0000000145195360(pArg3));
    sub_0000000145193430(pArg3);
}
