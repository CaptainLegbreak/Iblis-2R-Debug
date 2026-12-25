// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451719B0;
struct sub_000000014033A950_Object;
struct Object_1451719B0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x3F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145173090(void*, void*);   // 0x0000000145173090
void* sub_0000000145173C80(void*, void*);   // 0x0000000145173C80

// 0x00000001451719B0
void sub_00000001451719B0(Object_1451719B0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 968);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"bsSocketDisconnected");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n178);
    void* pLocal3 = &pArg1->n118;
    sub_0000000145173C80(pLocal3, &pArg2);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pArg1->n180);
    void* pLocal5 = &pArg1->n138;
    sub_0000000145173090(pLocal5, &pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
}
