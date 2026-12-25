// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140DEDC30;
struct UNIT;
#pragma pack(push, 1)
struct Object_140DEDC30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short n06;                              // 0x06
};
#pragma pack(pop)
struct UNIT
{
    char _unk0x00[0xB2];
    short nB2;                              // 0xB2
    char _unk0xB4[0x4];
    UNIT* pB8;                              // 0xB8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C79AC0(void*, void*);   // 0x0000000140C79AC0
// iblis: differs this caller does not show the class behind the pointer
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140DEDC30
void sub_0000000140DEDC30(UNIT* pArg1, D2ClientStrc* pArg2)
{
    UNIT* pLocal1 = pArg1;
    UNIT* pLocal2 = pLocal1->pB8;
    if (pLocal2 && CLIENTS_GetPlayerFromClient(pArg2, 0) != pLocal2)
        return;
    Object_140DEDC30 tLocal3;
    tLocal3.n00 = 44;
    tLocal3.n02 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 797);
    tLocal3.n01 = UnitGetType(pArg1);
    tLocal3.n06 = pLocal1->nB2;
    sub_0000000140C79AC0(pArg2, &tLocal3);
}
