// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145199570;
struct Object_145199570_1;
struct Object_145199570_2;
struct Object_145199570_3;
struct Object_145199570
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_145199570_1
{
    char _unk0x00[0x8];
    Object_145199570_2* p08;            // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
};
struct Object_145199570_2
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
};
struct Object_145199570_3
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
struct Left_145199570_1403BD140 { void* p; };
struct Right_145199570_1403BD140 { void* p; };
void* operator<<(Left_145199570_1403BD140&, Right_145199570_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380

// 0x0000000145199570
void* sub_0000000145199570(Object_145199570_1* pArg1, void* pArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145199570 tLocal1;
        sub_0000000145127D70((Object_145127D70*)(&tLocal1), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 351);
        (*(Left_145199570_1403BD140*)(sub_00000001403BD1A0((*(Left_145199570_1403BD140*)(sub_00000001403BD1A0(&tLocal1.n68, (void*)"HttpServer::ClientEvents ")) << *(Right_145199570_1403BD140*)(&pArg1->n38)), (void*)" Connect error: ")) << *(Right_145199570_1403BD140*)(pArg2));
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (sub_0000000145195220(&pArg1->p08->n148))
    {
        return sub_00000001450DFCE0(&((Object_145199570_3*)sub_0000000145195380(&pArg1->p08->n148))->n90);
    }
}
