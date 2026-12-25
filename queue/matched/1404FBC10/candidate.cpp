// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FBC10;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404FBC10
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014050CD60(int, unsigned char);   // 0x000000014050CD60
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404FBC10
void sub_00000001404FBC10(Object_1404FBC10* pArg1)
{
    Object_1404FBC10* pLocal1 = pArg1;
    UNIT* pLocal2 = (UNIT*)sub_000000014039C750(pLocal1->n02, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_HealthUpdate, Attempt to update health on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n02);
        return;
    }
    if (pLocal2 != sub_000000014039CEC0(sub_0000000140367E00()) && !sub_00000001409F5900(pLocal2))
    {
        if (UnitGetType(pLocal2) == 1)
        {
            STATLIST_SetUnitStat(pLocal2, 6, pLocal1->n06 << 8, 0);
            return;
        }
        sub_000000014050CD60(pLocal1->n02, (unsigned char)(pLocal1->n06 * 100 / 128));
    }
}
