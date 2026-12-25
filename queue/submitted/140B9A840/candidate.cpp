// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C7C2D0;
struct Object_140C872A0;
struct Object_140C872A0_2;
struct UNIT;
struct Object_140B9A840;
struct Object_140B9A840_1;
struct Object_140B9A840
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0xFE];
};
#pragma pack(push, 1)
struct Object_140B9A840_1
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    char _unk0x08[0xFE];
};
#pragma pack(pop)

void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BA0960(void*);   // 0x0000000140BA0960
void sub_0000000140C7C2D0(void*, Object_140C7C2D0*);   // 0x0000000140C7C2D0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void ClientGetShareData(void*, Object_140C872A0*, Object_140C872A0_2*);   // 0x0000000140C872A0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B9A840
void sSendClientShare(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg3 || !CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0) || !CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg3, 0))
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)pArg1, "sSendClientShare: Failing to send share, source or target isn't valid");
        return;
    }
    void* pLocal1 = 0;
    unsigned char nLocal2 = 0;
    ClientGetShareData(pArg3, (Object_140C872A0*)(&pLocal1), (Object_140C872A0_2*)(&nLocal2));
    int nLocal3 = UnitGetIdEx(CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg3, 0), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x81B);
    if (!nLocal2)
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)pArg1, "sSendClientShare: Failing to send share, source has no share data");
        return;
    }
    Object_140B9A840 tLocal4 = {};
    memcpy(&tLocal4, pLocal1, (unsigned long long)(unsigned int)nLocal2);
    Object_140B9A840_1 tLocal5 = {};
    tLocal5.n00 = 120;
    tLocal5.n01 = nLocal3;
    tLocal5.n05 = tLocal4.n01;
    tLocal5.n06 = tLocal4.n02;
    void* pLocal6 = sub_0000000140BA0960(&tLocal5.n07);
    void* pLocal7 = (char*)sub_0000000140BA0960(&tLocal4.n03) + tLocal4.n02;
    void* pLocal8 = sub_0000000140BA0960(&tLocal4.n03);
    sub_00000001405032F0(pLocal8, pLocal7, pLocal6);
    sub_0000000140C7C2D0(pArg2, (Object_140C7C2D0*)(&tLocal5));
}
