// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451989C0;
struct Object_1451989C0_1;
struct Object_1451989C0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_1451989C0_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
struct Left_1451989C0_1403BD140 { void* p; };
struct Right_1451989C0_1403BD140 { void* p; };
void* operator<<(Left_1451989C0_1403BD140&, Right_1451989C0_1403BD140&);   // 0x00000001403BD140
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x00000001451989C0
bool sub_00000001451989C0(Object_1451989C0_1* pArg1)
{
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_1451989C0 tLocal1;
        sub_0000000145127D70((Object_145127D70*)(&tLocal1), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 381);
        sub_00000001403BD1A0((*(Left_1451989C0_1403BD140*)(sub_00000001403BD1A0(&tLocal1.n68, (void*)"HttpServer::ClientEvents ")) << *(Right_1451989C0_1403BD140*)(&pArg1->n38)), (void*)"TLS cert verification failed");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    return false;
}
