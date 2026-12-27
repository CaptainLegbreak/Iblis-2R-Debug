// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140C83480;
struct D2ClientStrc;
struct UNIT;
struct Object_140C78B70;
struct Object_140C78B70_2;
struct Object_140C78B70_3;
#pragma pack(push, 1)
struct Object_140C78B70
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned char n03;                  // 0x03
    char _unk0x04[0x7];
    int n0B;                            // 0x0B
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3C];
    unsigned short n4D;                 // 0x4D
    unsigned short n4F;                 // 0x4F
    unsigned short n51;                 // 0x51
    unsigned short n53;                 // 0x53
    unsigned short n55;                 // 0x55
    void* p57;                          // 0x57
    unsigned char n5F;                  // 0x5F
    char _unk0x60[0x100];
};
#pragma pack(pop)
struct D2ClientStrc
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140C78B70_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C78B70_3
{
    char _unk0x00[0x5F];
    unsigned char n5F;                  // 0x5F
};

void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
int sub_0000000140382210(void*);   // 0x0000000140382210
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
unsigned short sub_0000000140C83480(Object_140C83480*);   // 0x0000000140C83480
void* ClientGetGuildTag(void*, void*);   // 0x0000000140C834F0
void ClientGetGuildName(void*, void*);   // 0x0000000140C83590
void sub_0000000140C83E80(D2ClientStrc*, void**);   // 0x0000000140C83E80
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D784D0(void*, UNIT*);   // 0x0000000140D784D0
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x0000000140C78B70
void ClientSend_SCMD_NEWCLIENT(void* pArg1, void* pArg2, D2ClientStrc* pArg3)
{
    Object_140C78B70_2* pLocal1 = (Object_140C78B70_2*)UnitGetPlayerInfo((UNIT*)pArg2);
    Object_140C78B70 tLocal2;
    memset(&tLocal2, 0, 351);
    tLocal2.n00 = 91;
    sub_0000000140C83E80((D2ClientStrc*)pArg3, (void**)(&tLocal2.n03));
    tLocal2.n0B = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x68C);
    tLocal2.n0F = (unsigned char)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x68D);
    tLocal2.n4D = (unsigned short)StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    tLocal2.n4F = sub_0000000140C9E490(pArg2);
    tLocal2.n51 = 0;
    tLocal2.n53 = 0;
    tLocal2.n55 = sub_0000000140C83480((Object_140C83480*)pArg3);
    tLocal2.p57 = pArg3->p20;
    sub_000000014037ECD0(&tLocal2.n10, &pLocal1->n00);
    Object_140C78B70_3* pLocal3 = (Object_140C78B70_3*)(&tLocal2.n5F);
    ClientGetGuildTag(pArg3, pLocal3);
    pLocal3 = (Object_140C78B70_3*)((char*)pLocal3 + strlen((const char*)pLocal3) + 1);
    ClientGetGuildName(pArg3, pLocal3);
    pLocal3 = (Object_140C78B70_3*)((char*)pLocal3 + strlen((const char*)pLocal3) + 1);
    void* pLocal4 = (void*)((char*)(&pLocal3->n5F) - (char*)(&tLocal2.n5F));
    tLocal2.n01 = *(unsigned short*)((char*)&pLocal4 + 0);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal2), (long long)sub_0000000140382210(pLocal4));
    if (!UnitGetType((UNIT*)pArg2))
    {
        sub_0000000140D784D0(pArg1, (UNIT*)pArg2);
    }
}
