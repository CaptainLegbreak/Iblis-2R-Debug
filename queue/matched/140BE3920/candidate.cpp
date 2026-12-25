// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct Object_140BE37B0;
struct Object_140BE3920;
struct UNIT;
struct Object_140BE3920
{
    char _unk0x00[0x101];
    unsigned char n101;                     // 0x101
};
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
struct D2ClientStrc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
void sub_0000000140BE37B0(UNIT*, Object_140BE37B0*);   // 0x0000000140BE37B0
int sub_0000000140C083A0(void*, void*);   // 0x0000000140C083A0
void sub_0000000140C7AEB0(void*, void*);   // 0x0000000140C7AEB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140BE3920
void sub_0000000140BE3920(Object_140BE3920* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* item = pArg3;
    void* itemChronData = sub_0000000140A44C70(item);
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(item && itemChronData);
    if (!item || !itemChronData)
        return;
    if (Byte(pArg1->n101) != Byte(3) && Byte(pArg1->n101) != Byte(2))
    {
        D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
        if (!pLocal1)
            return;
        int nLocal2 = sub_0000000140C083A0(pLocal1->p18, item);
        if (nLocal2 < 0 || nLocal2 > 8)
            return;
    }
    Object_140BE37B0 tLocal3;
    sub_0000000140BE37B0(item, &tLocal3);
    void* chronData = sub_00000001409FD7D0(pArg2);
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(chronData);
    if (chronData && !sub_0000000140B2F010(chronData, tLocal3.n0C, tLocal3.n0A))
        sub_00000001409FD8C0(pArg2, tLocal3.n0C, tLocal3.n0A, tLocal3.n11, tLocal3.n0D);
    tLocal3.n02 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 505);
    sub_0000000140C7AEB0(UnitGetClient(pArg2), &tLocal3);
}
