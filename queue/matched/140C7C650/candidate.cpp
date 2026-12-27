// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2ClientStrc;
struct Object_140C849A0_1;
struct Object_140C849A0_2;
struct Object_140C868E0;
struct Object_140C86920;
struct Object_140C86960;
struct Object_140C7C650_1;
struct D2ClientStrc
{
    char _unk0x00[0x2B0];
    void* ptGame;                       // 0x2B0
};
#pragma pack(push, 1)
struct Object_140C7C650_1
{
    Object_140C7C650_1() = default; Object_140C7C650_1(int);
    int _unk0x00;
    unsigned char n04;                  // 0x04
    int n05;                            // 0x05
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
#pragma pack(pop)

bool sub_0000000140B99C50(D2GameStrc*);   // 0x0000000140B99C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C7DA10(D2ClientStrc*, long long, long long);   // 0x0000000140C7DA10
// iblis: differs the types here are placeholders, and the code is the same
bool ClientGetQueuedPacketData(D2ClientStrc*, Object_140C849A0_1*, Object_140C849A0_2*);   // 0x0000000140C849A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C868E0(Object_140C868E0*);   // 0x0000000140C868E0
int sub_0000000140C86920(Object_140C86920*);   // 0x0000000140C86920
void sub_0000000140C86960(Object_140C86960*, int);   // 0x0000000140C86960

// 0x0000000140C7C650
void ClientSend_SCMD_ECHOCLOOP(D2ClientStrc* pArg1)
{
    if (sub_0000000140C86920((Object_140C86920*)pArg1) != sub_0000000140C868E0((Object_140C868E0*)pArg1))
    {
        unsigned char nLocal1 = (unsigned char)sub_0000000140B99C50((D2GameStrc*)pArg1->ptGame);
        Object_140C7C650_1 tLocal3;
        unsigned char nLocal2 = (unsigned char)ClientGetQueuedPacketData((D2ClientStrc*)pArg1, (Object_140C849A0_1*)(&tLocal3.n10), (Object_140C849A0_2*)(&tLocal3));
        if (nLocal1 || !nLocal2)
        {
            sub_0000000140C86960((Object_140C86960*)pArg1, sub_0000000140C868E0((Object_140C868E0*)pArg1));
            tLocal3.n04 = 45;
            tLocal3.n05 = sub_0000000140C868E0((Object_140C868E0*)pArg1);
            sub_0000000140C7DA10((D2ClientStrc*)pArg1, (long long)(&tLocal3.n04), 5);
        }
    }
}
