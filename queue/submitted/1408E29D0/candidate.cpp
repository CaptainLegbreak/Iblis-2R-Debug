// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1408E29D0;
struct Object_1408E29D0_1;
struct UNIT;
struct Object_1408E29D0_1
{
    char _unk0x00[0x10];
};
struct Object_1408E29D0
{
    char _unk0x00[0x400];
};

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_00000001408E03F0(void*, void*, int, unsigned char, void*, void*, void*);   // 0x00000001408E03F0
unsigned long long sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs eight bytes of the result are used here
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001408E29D0
void sub_00000001408E29D0(UNIT* pArg1, void* pArg2, int nArg3, char* pArg4, int nArg5, void* pArg6)
{
    sub_0000000140B1AF00(5, nullptr, pArg1, pArg2, nArg3, 0);
    Object_1408E29D0 tLocal1 = {};
    Object_1408E29D0_1 tLocal2;
    Object_1408E29D0_1* pLocal3 = &tLocal2;
    sub_00000001408E03F0(pArg1, &tLocal1, nArg5, 1, pArg6, nullptr, sub_00000001407279C0(pLocal3, g_0000000145CB5587));
    sub_0000000143776B80(pArg4, (void*)(long long)nArg5, &tLocal1);
    void* pLocal4 = (void*)sub_0000000140912D10(pArg1, 0, 64);
    if (pLocal4)
    {
        sub_00000001409160B0(pArg1, pLocal4);
        sub_00000001409147C0(UNITS_GetDataSet((UNIT const*)pArg1), pLocal4);
    }
    if (pArg4[strlen(pArg4) - 1] == 10)
        pArg4[strlen(pArg4) - 1] = 0;
}
