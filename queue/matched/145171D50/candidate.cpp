// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_145171D50;
struct Object_145171D50_1;
struct sub_000000014033A950_Object;
struct Object_145171D50_1
{
    char _unk0x00[0x10];
};
struct Object_145171D50
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x47];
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
int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451651C0(void*, void*, void*);   // 0x00000001451651C0
void sub_0000000145169580(void*);   // 0x0000000145169580
void* sub_0000000145169D10(void*, void*);   // 0x0000000145169D10
void sub_000000014516DEF0(void*, void*);   // 0x000000014516DEF0

// 0x0000000145171D50
void sub_0000000145171D50(Object_145171D50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 978);
        sub_00000001403BD1A0(&tLocal1.n68, (void*)"TCP Host bsSocketPacketReady");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    if (!pArg2)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal2;
            sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tcp_socket.cpp", 984);
            sub_00000001403BD1A0(&tLocal2.n68, (void*)"Received incoming packets but without an associated connection. This is unexpected and the packets will be dropped.");
            sub_0000000145127F90((Object_145127F90*)(&tLocal2));
        }
        return;
    }
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pArg1->n180);
    void* pLocal4 = &pArg1->n138;
    void* pLocal5 = sub_0000000145169D10(pLocal4, &pArg2);
    int nLocal6 = sub_0000000140346C70((char*)pArg3);
    void* pLocal7 = sub_0000000140346D70(pArg3);
    Object_145171D50_1 tLocal8;
    void* pLocal9 = sub_00000001451651C0(&tLocal8, &pLocal7, &nLocal6);
    sub_000000014516DEF0(pLocal5, pLocal9);
    sub_0000000145169580(&tLocal8);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
}
