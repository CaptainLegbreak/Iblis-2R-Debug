// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419A8DC0;
struct Object_1419A8DC0_1;
struct Object_1419A8DC0_2;
struct Object_1419A8DC0_3;
struct Object_1419A8DC0_3
{
    char _unk0x00[0x10];
};
struct Object_1419A8DC0_2
{
    char _unk0x00[0x10];
};
struct Object_1419A8DC0_1
{
    char _unk0x00[0x310];
};
struct Object_1419A8DC0
{
    char _unk0x00[0x10];
};

extern char g_0000000146010828[];   // 0x0000000146010828
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
void* sub_00000001434D13A0(void*, int);   // 0x00000001434D13A0
void* sub_00000001434D15A0(void*);   // 0x00000001434D15A0
bool sub_000000014378E300(void*);   // 0x000000014378E300

// 0x00000001419A8DC0
void* FOpenFile(void* pArg1, unsigned char nArg2)
{
    Object_1419A8DC0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000146010828, 1);
    sub_000000014069E5D0(&tLocal1, pArg1, (void*)strlen((const char*)pArg1));
    Object_1419A8DC0_1 tLocal2;
    sub_00000001419B0520(&tLocal2, pArg1);
    if (sub_000000014378E300(&tLocal2))
    {
        Object_1419A8DC0_2 tLocal3;
        Object_1419A8DC0_2* pLocal4 = &tLocal3;
        void* pLocal5 = sub_00000001434D15A0(sub_0000000140384160(pLocal4, &tLocal2));
        sub_000000014033AAB0(&tLocal1);
        return pLocal5;
    }
    Object_1419A8DC0_3 tLocal6;
    Object_1419A8DC0_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001434D13A0(sub_0000000140384160(pLocal7, &tLocal2), 0x80000000);
    sub_000000014033AAB0(&tLocal1);
    return pLocal8;
}
