// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1408E2B60;
struct UNIT;
struct Object_1408E2B60
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_00000001408E03F0(void*, void*, int, unsigned char, void*, void*, void*);   // 0x00000001408E03F0
unsigned long long StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs eight bytes of the result are used here
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00

// 0x00000001408E2B60
void sub_00000001408E2B60(UNIT* pArg1, void* pArg2, int nArg3, char* pArg4, int nArg5, void* pArg6)
{
    sub_0000000140B1AF00(2, nullptr, pArg1, pArg2, nArg3, 0);
    Object_1408E2B60 tLocal1;
    Object_1408E2B60* pLocal2 = &tLocal1;
    sub_00000001408E03F0(pArg1, pArg4, nArg5, 0, pArg6, nullptr, sub_00000001407279C0(pLocal2, g_0000000145CB5587));
    void* pLocal3 = (void*)StatsGetListWithStateOrFlag(pArg1, 0, 64);
    if (pLocal3)
    {
        sub_00000001409160B0(pArg1, pLocal3);
        sub_00000001409147C0(UnitGetGameVersion((UNIT const*)pArg1), pLocal3);
    }
    if (pArg4[strlen(pArg4) - 1] == 10)
        pArg4[strlen(pArg4) - 1] = 0;
}
