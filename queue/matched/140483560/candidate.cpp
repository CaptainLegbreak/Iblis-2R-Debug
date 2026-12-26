// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ClientGlobalsStrc;
struct Registry_1409A3300;
struct Object_140483560;
struct Object_140483560_1;
struct Object_140483560_2;
struct Object_140483560
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
};
#pragma pack(push, 1)
struct Object_140483560_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    void* p04;                          // 0x04
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140483560_2
{
    char _unk0x00[0x41];
    unsigned short n41;                 // 0x41
    char _unk0x43[0x9A7];
    unsigned char n9EA;                 // 0x9EA
};
#pragma pack(pop)

extern int gnGameType;   // 0x0000000149D2BB1C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140367E10();   // 0x0000000140367E10
void sub_000000014036A040(int);   // 0x000000014036A040
void SendPacketToServer(void*, void*);   // 0x00000001404836C0
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143C65B50();   // 0x0000000143C65B50

// 0x0000000140483560
void sub_0000000140483560()
{
    sub_000000014036A040(0);
    if (gnGameType == 1 || gnGameType == 2)
    {
        Object_140483560 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 17);
        tLocal1.n00 = 104;
        false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 271), 0);
        SendPacketToServer(&tLocal1, (void*)17);
        ClientRecordSentPacket(tLocal1.n00, 17);
        return;
    }
    Object_140483560_1 tLocal2;
    tLocal2.n00 = 104;
    tLocal2.n01 = (unsigned char)sub_0000000143C65B50();
    tLocal2.n02 = ((Object_140483560_2*)GetGlobalInitParams())->n41;
    tLocal2.p04 = 0;
    tLocal2.n0C = sub_0000000142A16CE0();
    tLocal2.p10 = sub_0000000140367E10();
    __stosb((unsigned char*)(&tLocal2.n18), 0, 61);
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal2.n18), &((Object_140483560_2*)GetGlobalInitParams())->n9EA);
    SendPacketToServer(&tLocal2, (void*)85);
}
