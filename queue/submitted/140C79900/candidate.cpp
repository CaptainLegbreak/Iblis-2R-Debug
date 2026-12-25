// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409E8A10;
struct Object_140C79900;
#pragma pack(push, 1)
struct Object_140C79900
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0xC9];
};
#pragma pack(pop)

int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
unsigned char sub_0000000140AD1FE0(Object_1409E8A10*, unsigned char, unsigned char*, void*, unsigned char);   // 0x0000000140AD1FE0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C79900
void sub_0000000140C79900(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140C79900 tLocal1;
    memset(&tLocal1.n10, 0, 206);
    tLocal1.n10 = nArg2;
    tLocal1.n00 = 0;
    tLocal1.n15 = sub_0000000140AD1FE0((Object_1409E8A10*)pArg3, 6, (unsigned char*)(&tLocal1), &tLocal1.n16, 0);
    tLocal1.n11 = (unsigned short)sub_00000001409E8C20(pArg3);
    tLocal1.n13 = (unsigned short)sub_00000001409E8C70(pArg3);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1.n10, 206);
}
