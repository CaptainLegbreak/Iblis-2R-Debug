// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140BE37B0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140BE37B0
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    char _unk0x06[0x4];
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    short n11;                              // 0x11
    char _unk0x13[0x5];
};
#pragma pack(pop)

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0
void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
void sub_0000000140BE37B0(UNIT*, Object_140BE37B0*);   // 0x0000000140BE37B0
void sub_0000000140C7AEB0(void*, void*);   // 0x0000000140C7AEB0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140BE2760
void sub_0000000140BE2760(D2ClientStrc* hClient, UNIT* item)
{
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hClient && item);
    if (!hClient || !item || !ITEMSDataTestFlagsDebug(item, 0x10000000, 525, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp") && !ITEMSDataTestFlagsDebug(item, 0x4000000, 525, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"))
        return;
    Object_140BE37B0 tLocal1;
    memset(&tLocal1, 0, 21);
    sub_0000000140BE37B0(item, &tLocal1);
    UNIT* playerUnit = CLIENTS_GetPlayerFromClient(hClient, 0);
#line 535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return;
    void* chronData = sub_00000001409FD7D0(playerUnit);
#line 543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(chronData);
    if (!chronData || sub_0000000140B2F010(chronData, tLocal1.n0C, tLocal1.n0A))
        sub_0000000140A3F2E0(item);
    else
        sub_00000001409FD8C0(playerUnit, tLocal1.n0C, tLocal1.n0A, tLocal1.n11, tLocal1.n0D);
    tLocal1.n02 = UnitGetIdEx(playerUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 554);
    sub_0000000140C7AEB0(hClient, &tLocal1);
    sub_0000000140A3F2E0(item);
}
