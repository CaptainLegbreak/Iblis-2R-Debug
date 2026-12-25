// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientGlobalsStrc;
struct Object_1404F91A0;
struct Object_1404F91A0
{
    char _unk0x00;
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403ACCE0(unsigned char, int, unsigned short);   // 0x00000001403ACCE0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404F91A0
void sub_00000001404F91A0(void* pArg1)
{
    Object_1404F91A0 tLocal1;
    memcpy(&tLocal1, pArg1, 4);
    if (tLocal1.n01)
    {
        DebugTrace((char const*)"WARNING: sSCmd_VisitWaypointResponse, Failed to visit a waypoint!  LevelId: %u, Result: %d\n", tLocal1.n02, tLocal1.n01);
        return;
    }
    int nLocal2 = sub_0000000140367E00();
    unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
    sub_00000001403ACCE0(nLocal3, nLocal2, tLocal1.n02);
}
