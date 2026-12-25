// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145197130;
struct Object_145199A00;
struct Object_145199A00
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_0000000145195180(void*);   // 0x0000000145195180
void sub_0000000145197130(Object_145197130*, unsigned char, short);   // 0x0000000145197130

// 0x0000000145199A00
void sub_0000000145199A00(Object_145199A00* pArg1, unsigned short nArg2)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 255);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"HttpServer::HostEvents start");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (sub_0000000145195180(&pArg1->n40))
    {
        Object_145197130* pLocal2 = (Object_145197130*)(&pArg1->n40);
        sub_0000000145197130(pLocal2, 1, nArg2);
    }
}
