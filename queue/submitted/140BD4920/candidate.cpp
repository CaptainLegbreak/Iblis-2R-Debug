// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2PlayerDataStrc;
struct Object_140BD4920;
struct UNIT;
#pragma pack(push, 1)
struct Object_140BD4920
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    void* ap04[1];                          // 0x04
    char _unk0x0C[0x10];
    void* ap1C[1];                          // 0x1C
    char _unk0x24[0x14];
};
#pragma pack(pop)
struct D2PlayerDataStrc
{
    char _unk0x00[0xA8];
    void* apA8[1];                          // 0xA8
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140E08DF0(void***, void*);   // 0x0000000140E08DF0
void* sub_0000000140E08E30(void*, void*);   // 0x0000000140E08E30
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BD4920
int sub_0000000140BD4920(UNIT* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    *pArg4 = 0;
    Object_140BD4920 tLocal1;
    memcpy(&tLocal1, pArg2, 52);
    Object_140BD4920* pLocal2 = &tLocal1;
    if (pLocal2->n00 != 0x7701)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADINTRODATA\n");
        return 11;
    }
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &pLocal2->ap04[nLocal3];
        sub_0000000140E08DF0((void***)UnitGetPlayerInfo(pArg1)->apA8[nLocal3], pLocal4);
        void* pLocal5 = &pLocal2->ap1C[nLocal3];
        sub_0000000140E08E30(UnitGetPlayerInfo(pArg1)->apA8[nLocal3], pLocal5);
    }
    *pArg4 = 52;
    return 0;
}
