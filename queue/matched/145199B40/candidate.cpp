// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145197130;
struct Object_145199B40;
struct Object_145199B40_1;
struct Object_145199B40
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_145199B40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
struct Left_145199B40_1403BD140 { void* p; };
struct Right_145199B40_1403BD140 { void* p; };
void* operator<<(Left_145199B40_1403BD140&, Right_145199B40_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_0000000145195180(void*);   // 0x0000000145195180
void sub_0000000145197130(Object_145197130*, unsigned char, short);   // 0x0000000145197130

// 0x0000000145199B40
void sub_0000000145199B40(Object_145199B40_1* pArg1, void* pArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145199B40 tLocal1;
        sub_0000000145127D70((Object_145127D70*)(&tLocal1), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 298);
        (*(Left_145199B40_1403BD140*)(sub_00000001403BD1A0((*(Left_145199B40_1403BD140*)(sub_00000001403BD1A0(&tLocal1.n68, (void*)"Failed to bind to address ")) << *(Right_145199B40_1403BD140*)(&pArg1->n10)), (void*)": ")) << *(Right_145199B40_1403BD140*)(pArg2));
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (sub_0000000145195180(&pArg1->n40))
    {
        void* pLocal2 = &pArg1->n40;
        sub_0000000145197130((Object_145197130*)pLocal2, 0, 0);
    }
}
