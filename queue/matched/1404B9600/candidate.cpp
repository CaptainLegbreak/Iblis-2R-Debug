// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404B9600;
struct Object_1404CA7C0;
struct Object_1404CA820;
struct Object_1404B9600
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

extern int g_0000000149D5F804;   // 0x0000000149D5F804
extern char g_0000000149D5F93C[];   // 0x0000000149D5F93C
void sub_00000001404BC8F0();   // 0x00000001404BC8F0
void sub_00000001404BCDD0();   // 0x00000001404BCDD0
void* sub_00000001404BFBC0();   // 0x00000001404BFBC0
void* sub_00000001404BFBF0();   // 0x00000001404BFBF0
float sub_00000001404CA7C0(Object_1404CA7C0*);   // 0x00000001404CA7C0
float sub_00000001404CA820(Object_1404CA820*);   // 0x00000001404CA820
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes

// 0x00000001404B9600
void sub_00000001404B9600(Object_1404B9600* pArg1)
{
    memcpy(g_0000000149D5F93C, (const void*)pArg1, 15);
    if (g_0000000149D5F804 == 4)
    {
        sub_00000001404BC8F0();
        return;
    }
    if (g_0000000149D5F804 == 7)
    {
        sub_00000001404BCDD0();
        return;
    }
    if (pArg1->n02 == 1)
    {
        sub_0000000140601530(221, nullptr, 0, 0, 0);
        sub_00000001404CA820((Object_1404CA820*)sub_00000001404BFBC0());
        return;
    }
    if (!pArg1->n02)
        sub_00000001404CA7C0((Object_1404CA7C0*)sub_00000001404BFBF0());
}
