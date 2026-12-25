// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99C50;
struct Object_140C7DA10_3;
struct Object_140C849A0;
struct Object_140C849A0_1;
struct Object_140C849A0_2;
struct Object_140C868E0;
struct Object_140C86920;
struct Object_140C86960;
struct Object_140C7C650;
struct Object_140C7C650_1;
struct Object_140C7C650
{
    char _unk0x00[0x2B0];
    void* p2B0;                         // 0x2B0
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

bool sub_0000000140B99C50(Object_140B99C50*);   // 0x0000000140B99C50
void sub_0000000140C7DA10(Object_140C7DA10_3*, long long, long long);   // 0x0000000140C7DA10
bool ClientGetQueuedPacketData(Object_140C849A0*, Object_140C849A0_1*, Object_140C849A0_2*);   // 0x0000000140C849A0
int sub_0000000140C868E0(Object_140C868E0*);   // 0x0000000140C868E0
int sub_0000000140C86920(Object_140C86920*);   // 0x0000000140C86920
void sub_0000000140C86960(Object_140C86960*, int);   // 0x0000000140C86960

// 0x0000000140C7C650
void ClientSend_SCMD_ECHOCLOOP(Object_140C7C650* pArg1)
{
    if (sub_0000000140C86920((Object_140C86920*)pArg1) != sub_0000000140C868E0((Object_140C868E0*)pArg1))
    {
        unsigned char nLocal1 = (unsigned char)sub_0000000140B99C50((Object_140B99C50*)pArg1->p2B0);
        Object_140C7C650_1 tLocal3;
        unsigned char nLocal2 = (unsigned char)ClientGetQueuedPacketData((Object_140C849A0*)pArg1, (Object_140C849A0_1*)(&tLocal3.n10), (Object_140C849A0_2*)(&tLocal3));
        if (nLocal1 || !nLocal2)
        {
            sub_0000000140C86960((Object_140C86960*)pArg1, sub_0000000140C868E0((Object_140C868E0*)pArg1));
            tLocal3.n04 = 45;
            tLocal3.n05 = sub_0000000140C868E0((Object_140C868E0*)pArg1);
            sub_0000000140C7DA10((Object_140C7DA10_3*)pArg1, (long long)(&tLocal3.n04), 5);
        }
    }
}
