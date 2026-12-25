// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1419F3AF0;
struct Object_140C77D20;
struct Object_140C77D20_1;
#pragma pack(push, 1)
struct Object_140C77D20
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
struct Object_140C77D20_1
{
    void* _unk0x00[5];
};

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C77D20
void sub_0000000140C77D20(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, int nArg8, unsigned char nArg9)
{
    Object_140C77D20 tLocal1;
    memset(&tLocal1, 0, 12);
    tLocal1.n00 = 173;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg4;
    Object_140C77D20_1 tLocal2;
    sub_00000001419F3AF0((Object_1419F3AF0*)(&tLocal2), &tLocal1.n09, 1);
    BitBufferPushInt(&tLocal2, nArg3, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FB);
    BitBufferPushInt(&tLocal2, nArg5, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FC);
    BitBufferPushInt(&tLocal2, nArg7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FD);
    BitBufferPushInt(&tLocal2, nArg8, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FE);
    tLocal1.n0A = nArg6;
    tLocal1.n0B = nArg9;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 12);
}
