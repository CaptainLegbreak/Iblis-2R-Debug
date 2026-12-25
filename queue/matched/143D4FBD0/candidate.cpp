// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4FBD0;
struct Object_143D4FBD0_1;
struct Object_143D4FBD0_2;
struct Object_143D4FBD0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D4FBD0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143D4FBD0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143D63C50(void*, void*, void*, void*);   // 0x0000000143D63C50
bool sub_0000000143D6CCB0(void*, void*);   // 0x0000000143D6CCB0
void* sub_0000000143D6D1A0(void*);   // 0x0000000143D6D1A0
void* sub_0000000143D6D320(void*, void*, int);   // 0x0000000143D6D320
void* sub_0000000143D78410(void*, void*);   // 0x0000000143D78410
void* sub_0000000143D793C0(void*, void*);   // 0x0000000143D793C0

// 0x0000000143D4FBD0
void sub_0000000143D4FBD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_143D4FBD0*)pArg1)->n88;
    void* pLocal2;
    sub_0000000143D78410(pLocal1, &pLocal2);
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    for (; sub_0000000143D6CCB0(&pLocal2, sub_0000000143D793C0(pLocal5 = &((Object_143D4FBD0*)pArg1)->n88, &pLocal3)); sub_0000000143D6D320(&pLocal2, &pLocal4, 0))
    {
        LogWrite((char const*)"BGSChannelService", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 0x451, (char const*)"StreamInvite added to invites");
        void* pLocal6 = &((Object_143D4FBD0_1*)sub_0000000143D6D1A0(&pLocal2))->n60;
        void* pLocal7 = &((Object_143D4FBD0_2*)sub_0000000143D6D1A0(&pLocal2))->n10;
        void* pLocal8 = sub_0000000143D6D1A0(&pLocal2);
        sub_0000000143D63C50(pArg2, pLocal8, pLocal7, pLocal6);
    }
}
