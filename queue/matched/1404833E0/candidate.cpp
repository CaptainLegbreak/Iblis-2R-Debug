// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ClientGlobalsStrc;
struct Object_142A47E70;
struct Registry_1409A3300;
struct Object_1404833E0;
struct Object_1404833E0_1;
#pragma pack(push, 1)
struct Object_1404833E0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    unsigned char n07;                  // 0x07
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x8];
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x3C];
    unsigned char n57;                  // 0x57
    char _unk0x58[0x3C];
    unsigned char n94;                  // 0x94
    char _unk0x95[0x10B];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404833E0_1
{
    char _unk0x00[0x45];
    unsigned char n45;                  // 0x45
    char _unk0x46[0x5FD];
    int n643;                           // 0x643
    char _unk0x647[0x388];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x1A];
    unsigned char n9EA;                 // 0x9EA
    char _unk0x9EB[0x17];
    unsigned char nA02;                 // 0xA02
    char _unk0xA03[0x10F];
    unsigned char nB12;                 // 0xB12
    char _unk0xB13[0x3];
    unsigned char nB16;                 // 0xB16
};
#pragma pack(pop)

extern int gnGameType;   // 0x0000000149D2BB1C
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
namespace Client { 
void SendPacketToServer(void*, void*);   // 0x00000001404836C0
}
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void sub_00000001404853E0(Registry_1409A3300*, void*);   // 0x00000001404853E0
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
void* sub_00000001406FDED0();   // 0x00000001406FDED0
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001404833E0
void sub_00000001404833E0(void* pArg1, int nArg2)
{
    Object_1404833E0_1* pLocal1 = (Object_1404833E0_1*)GetGlobalInitParams();
    Object_1404833E0 tLocal2;
    tLocal2.n00 = 103;
    tLocal2.n01 = pLocal1->nB12;
    tLocal2.n02 = pLocal1->nB16;
    tLocal2.n03 = pLocal1->n643;
    tLocal2.n07 = pLocal1->n9CF;
    tLocal2.n08 = sub_0000000142A16CE0();
    tLocal2.n0C = -1;
    __stosb((unsigned char*)(&tLocal2.n10), 0, 385);
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal2.n1A), &pLocal1->n45);
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal2.n57), &pLocal1->n9EA);
    sub_00000001404853E0((Registry_1409A3300*)(&tLocal2.n94), &pLocal1->nA02);
    switch (gnGameType)
    {
    case 5:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(1);
        break;
    case 7:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(2);
        break;
    case 0:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(3);
        break;
    default:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(0);
    }
    tLocal2.n19 = (unsigned char)sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FDED0());
    Client::SendPacketToServer(&tLocal2, (void*)401);
    ClientRecordSentPacket(tLocal2.n00, 401);
}
